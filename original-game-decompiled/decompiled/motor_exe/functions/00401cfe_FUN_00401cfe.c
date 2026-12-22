
/* ==== FUN_00401cfe @ 00401cfe ==== 
 * signature: undefined __cdecl FUN_00401cfe(UINT param_1, int param_2, int param_3)
 * body: 00401cfe-00401d96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401cfe(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00407ec4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00407ec0 = 1;
  DAT_00407ebc = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004093b4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004093b0 - 4), DAT_004093b4 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004093b4 <= puVar1);
    }
    FUN_00401d97((undefined4 *)&DAT_00407018,(undefined4 *)&DAT_00407020);
  }
  FUN_00401d97((undefined4 *)&DAT_00407024,(undefined4 *)&DAT_00407028);
  if (param_3 != 0) {
    return;
  }
  DAT_00407ec4 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


