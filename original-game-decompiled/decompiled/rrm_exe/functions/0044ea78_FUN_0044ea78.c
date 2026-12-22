
/* ==== FUN_0044ea78 @ 0044ea78 ==== 
 * signature: undefined __cdecl FUN_0044ea78(UINT param_1, int param_2, int param_3)
 * body: 0044ea78-0044eb10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044ea78(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0047d730 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0047d72c = 1;
  DAT_0047d728 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0047ed70 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0047ed6c - 4), DAT_0047ed70 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0047ed70 <= puVar1);
    }
    FUN_0044eb11((undefined4 *)&DAT_00463158,(undefined4 *)&DAT_00463160);
  }
  FUN_0044eb11((undefined4 *)&DAT_00463164,(undefined4 *)&DAT_0046316c);
  if (param_3 != 0) {
    return;
  }
  DAT_0047d730 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


