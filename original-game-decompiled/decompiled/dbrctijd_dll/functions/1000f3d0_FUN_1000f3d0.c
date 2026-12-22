
/* ==== FUN_1000f3d0 @ 1000f3d0 ==== 
 * signature: undefined __cdecl FUN_1000f3d0(UINT param_1, int param_2, int param_3)
 * body: 1000f3d0-1000f468
 */

void __cdecl FUN_1000f3d0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_1002f65c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1002f658 = 1;
  DAT_1002f654 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10030ad0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10030acc - 4), DAT_10030ad0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10030ad0 <= puVar1);
    }
    FUN_1000f469((undefined4 *)&DAT_10029080,(undefined4 *)&DAT_10029088);
  }
  FUN_1000f469((undefined4 *)&DAT_1002908c,(undefined4 *)&DAT_10029094);
  if (param_3 != 0) {
    return;
  }
  DAT_1002f65c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


