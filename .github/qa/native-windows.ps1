# Windows 2025 hosted runner, pwsh. Use a fresh directory containing only
# the already verified Windows x64 release ZIP, renamed to package.zip.
# No focus, input, window positioning, display or renderer changes.
Set-StrictMode -Version Latest
$ErrorActionPreference = 'Stop'
$ProgressPreference = 'SilentlyContinue'

$base = (Get-Location).ProviderPath
$archive = Join-Path $base 'package.zip'
$appDir = Join-Path $base 'unpacked'
$profileDir = Join-Path $base 'private-profile'
$evidence = Join-Path $base 'evidence'
$process = $null
$timer = [System.Diagnostics.Stopwatch]::new()
$launched = $false
$stage = 'prepare'
$report = [ordered]@{
    platform = 'Windows x64'
    osVersion = [Environment]::OSVersion.Version.ToString()
    source = 'CopyFromScreen, visible application client area before input'
    samples = @()
    closeRequested = $false
    exited = $false
    reviewRequired = $true
}

try {
    if (-not [Environment]::Is64BitOperatingSystem -or -not (Test-Path -LiteralPath $archive -PathType Leaf)) {
        throw 'Missing Windows x64 or release archive'
    }
    foreach ($directory in @($evidence, $appDir, $profileDir)) {
        if (Test-Path -LiteralPath $directory) { throw 'Expected a clean workspace' }
    }
    $null = New-Item -ItemType Directory -Path $evidence
    $null = New-Item -ItemType Directory -Path $profileDir
    $stage = 'extract'
    $report.packageSha256 = (Get-FileHash -LiteralPath $archive -Algorithm SHA256).Hash.ToLowerInvariant()
    [System.IO.Compression.ZipFile]::ExtractToDirectory($archive, $appDir)
    $exe = Join-Path $appDir 'redcatsommenrace.exe'
    $versionFile = Join-Path $appDir 'resources/app/package.json'
    $package = Get-Content -LiteralPath $versionFile -Raw | ConvertFrom-Json
    if ($package.name -ne 'redcatsommenrace' -or $package.version -notmatch '^\d+\.\d+\.\d+$') {
        throw 'Unexpected release metadata'
    }
    $report.gameVersion = $package.version
    $report.electronVersion = (Get-Content -LiteralPath (Join-Path $appDir 'version') -Raw).Trim()
    $report.exeSha256 = (Get-FileHash -LiteralPath $exe -Algorithm SHA256).Hash.ToLowerInvariant()

    $stage = 'screen-api'
    Add-Type -AssemblyName System.Drawing
    Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;

public static class RedCatScreen
{
    [StructLayout(LayoutKind.Sequential)]
    public struct Rect { public int Left, Top, Right, Bottom; }
    [StructLayout(LayoutKind.Sequential)]
    struct Point { public int X, Y; }
    [StructLayout(LayoutKind.Sequential)]
    struct MonitorInfo { public uint Size; public Rect Full, Work; public uint Flags; }

    [DllImport("user32.dll")] static extern bool IsWindowVisible(IntPtr hwnd);
    [DllImport("user32.dll")] static extern bool IsIconic(IntPtr hwnd);
    [DllImport("user32.dll")] static extern uint GetWindowThreadProcessId(IntPtr hwnd, out uint pid);
    [DllImport("user32.dll")] static extern bool GetWindowRect(IntPtr hwnd, out Rect bounds);
    [DllImport("user32.dll")] static extern bool GetClientRect(IntPtr hwnd, out Rect bounds);
    [DllImport("user32.dll")] static extern bool ClientToScreen(IntPtr hwnd, ref Point p);
    [DllImport("user32.dll")] static extern IntPtr GetWindow(IntPtr hwnd, uint command);
    [DllImport("user32.dll")] static extern IntPtr WindowFromPoint(Point p);
    [DllImport("user32.dll")] static extern IntPtr GetAncestor(IntPtr hwnd, uint kind);
    [DllImport("user32.dll")] static extern IntPtr MonitorFromWindow(IntPtr hwnd, uint flags);
    [DllImport("user32.dll", EntryPoint="GetMonitorInfoW")]
    static extern bool GetMonitorInfo(IntPtr monitor, ref MonitorInfo info);
    [DllImport("dwmapi.dll")] static extern int DwmGetWindowAttribute(
        IntPtr hwnd, uint attribute, out uint value, uint size);

    static bool Cloaked(IntPtr hwnd)
    {
        uint flags;
        return DwmGetWindowAttribute(hwnd, 14, out flags, 4) == 0 && flags != 0;
    }

    // Only copy an unobscured part of the launched window. Keep task bars,
    // shell chrome, other windows and notifications out of the evidence.
    public static bool Region(IntPtr hwnd, int owner, out Rect crop)
    {
        crop = new Rect();
        uint pid;
        if (hwnd == IntPtr.Zero || GetWindowThreadProcessId(hwnd, out pid) == 0 ||
            pid != (uint)owner || !IsWindowVisible(hwnd) || IsIconic(hwnd) || Cloaked(hwnd))
            return false;
        Rect client;
        Point origin = new Point();
        MonitorInfo monitor = new MonitorInfo();
        monitor.Size = (uint)Marshal.SizeOf(typeof(MonitorInfo));
        if (!GetClientRect(hwnd, out client) || !ClientToScreen(hwnd, ref origin) ||
            !GetMonitorInfo(MonitorFromWindow(hwnd, 0), ref monitor))
            return false;
        crop.Left   = Math.Max(monitor.Work.Left,   origin.X + 4);
        crop.Top    = Math.Max(monitor.Work.Top,    origin.Y + 4);
        crop.Right  = Math.Min(monitor.Work.Right,  origin.X + client.Right - 4);
        crop.Bottom = Math.Min(monitor.Work.Bottom, origin.Y + client.Bottom - 4);
        if (crop.Right - crop.Left < 320 || crop.Bottom - crop.Top < 200)
            return false;

        // GW_HWNDPREV enumerates windows above this one in desktop Z order.
        int count = 0;
        for (IntPtr other = GetWindow(hwnd, 3); other != IntPtr.Zero; other = GetWindow(other, 3))
        {
            if (++count > 512) return false;
            if (!IsWindowVisible(other) || IsIconic(other) || Cloaked(other)) continue;
            Rect b;
            if (!GetWindowRect(other, out b)) return false;
            if (b.Right > b.Left && b.Bottom > b.Top && b.Left < crop.Right &&
                b.Right > crop.Left && b.Top < crop.Bottom && b.Bottom > crop.Top)
                return false;
        }
        foreach (int x in new int[] {crop.Left, (crop.Left+crop.Right)/2, crop.Right-1})
        foreach (int y in new int[] {crop.Top, (crop.Top+crop.Bottom)/2, crop.Bottom-1})
        {
            Point p = new Point {X=x, Y=y};
            if (GetAncestor(WindowFromPoint(p), 2) != hwnd) return false;
        }
        return true;
    }
}
'@

    $stage = 'launch'
    $config = [System.Diagnostics.ProcessStartInfo]::new()
    $config.FileName = $exe
    $config.WorkingDirectory = $appDir
    $config.UseShellExecute = $false
    $config.Environment['REDCAT_USER_DATA'] = $profileDir
    $config.RedirectStandardOutput = $true
    $config.RedirectStandardError = $true
    $process = [System.Diagnostics.Process]::new()
    $process.StartInfo = $config
    $report.startUtc = [DateTimeOffset]::UtcNow.ToString('o')
    $timer.Start()
    $launched = $process.Start()
    if (-not $launched) { throw 'No application process' }
    # Drain output without logging account, profile or machine paths.
    $stdoutDrain = $process.StandardOutput.BaseStream.CopyToAsync([System.IO.Stream]::Null)
    $stderrDrain = $process.StandardError.BaseStream.CopyToAsync([System.IO.Stream]::Null)

    $stage = 'pre-input'
    foreach ($deadline in @(500,1000,1600,2300,3100,4000,5000,6500,8500,11000,14000,17500,21500,26000,30000)) {
        $remaining = $deadline - $timer.ElapsedMilliseconds
        if ($remaining -gt 0 -and $process.WaitForExit([int]$remaining)) { break }
        if ($process.HasExited -or $timer.ElapsedMilliseconds -gt 31500) { break }
        $process.Refresh()
        $hwnd = $process.MainWindowHandle
        $sample = [ordered]@{
            utc = [DateTimeOffset]::UtcNow.ToString('o')
            elapsedMs = $timer.ElapsedMilliseconds
            status = 'window-not-ready'
        }
        $report.samples += $sample
        if ($hwnd -eq [IntPtr]::Zero) { continue }
        $bounds = [RedCatScreen+Rect]::new()
        $check = [RedCatScreen+Rect]::new()
        $bitmap = $null
        $graphics = $null
        try {
            $sample.status = 'unavailable-or-obscured'
            if (-not [RedCatScreen]::Region($hwnd, $process.Id, [ref]$bounds)) { continue }
            $w = $bounds.Right - $bounds.Left
            $h = $bounds.Bottom - $bounds.Top
            $bitmap = [System.Drawing.Bitmap]::new($w, $h, [System.Drawing.Imaging.PixelFormat]::Format24bppRgb)
            $graphics = [System.Drawing.Graphics]::FromImage($bitmap)
            $sample.utc = [DateTimeOffset]::UtcNow.ToString('o')
            $sample.elapsedMs = $timer.ElapsedMilliseconds
            $graphics.CopyFromScreen($bounds.Left, $bounds.Top, 0, 0, $bitmap.Size,
                [System.Drawing.CopyPixelOperation]::SourceCopy)
            $sample.status = 'changed-during-capture'
            if (-not [RedCatScreen]::Region($hwnd, $process.Id, [ref]$check) -or
                -not $bounds.Equals($check)) { continue }
            $sample.width = $w
            $sample.height = $h
            $filename = 'desktop-{0:D5}ms.png' -f $sample.elapsedMs
            $file = Join-Path $evidence $filename
            $bitmap.Save($file, [System.Drawing.Imaging.ImageFormat]::Png)
            $sample.file = $filename
            $sample.sha256 = (Get-FileHash -LiteralPath $file -Algorithm SHA256).Hash.ToLowerInvariant()
            $sample.status = 'captured'
        } catch {
            $sample.status = 'capture-error'
            $sample.errorType = $_.Exception.GetType().Name
        } finally {
            if ($null -ne $graphics) { $graphics.Dispose() }
            if ($null -ne $bitmap) { $bitmap.Dispose() }
        }
    }
} catch {
    $report.failure = $stage
    $report.errorType = $_.Exception.GetType().Name
} finally {
    if ($launched) {
        try {
            $process.Refresh()
            if (-not $process.HasExited -and $process.MainWindowHandle -ne [IntPtr]::Zero) {
                $report.closeAfterMs = $timer.ElapsedMilliseconds
                $report.closeRequested = $process.CloseMainWindow()
            }
            $budget = [int][Math]::Max([long]0, [long](37500 - $timer.ElapsedMilliseconds))
            $report.exited = $process.WaitForExit($budget)
            if ($report.exited) { $report.exitCode = $process.ExitCode }
        } catch {
            $report.closeErrorType = $_.Exception.GetType().Name
        }
    }
    if ($null -ne $process) { $process.Dispose() }
    $timer.Stop()
    $report.elapsedMs = $timer.ElapsedMilliseconds
    $report.finishUtc = [DateTimeOffset]::UtcNow.ToString('o')
    $report.captured = @($report.samples | Where-Object { $_.status -eq 'captured' }).Count
    if (Test-Path -LiteralPath $evidence -PathType Container) {
        $report | ConvertTo-Json -Depth 6 | Set-Content -LiteralPath (Join-Path $evidence 'windows.json') -Encoding utf8
    }
}
Write-Output ('Pre-input desktop samples captured: {0}. Visual review required.' -f $report.captured)
if ($report.Contains('failure') -or $report.captured -eq 0 -or -not $report.closeRequested -or
    -not $report.exited -or $report.exitCode -ne 0) { exit 1 }
