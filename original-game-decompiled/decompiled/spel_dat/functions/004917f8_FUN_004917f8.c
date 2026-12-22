
/* ==== FUN_004917f8 @ 004917f8 ==== 
 * signature: undefined __cdecl FUN_004917f8(UINT param_1, int param_2, int param_3)
 * body: 004917f8-00491890
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004917f8(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00540b80 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00540b7c = 1;
  DAT_00540b78 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00542190 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0054218c - 4), DAT_00542190 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00542190 <= puVar1);
    }
    FUN_00491891((undefined4 *)&DAT_004a5418,(undefined4 *)&DAT_004a5420);
  }
  FUN_00491891((undefined4 *)&DAT_004a5424,(undefined4 *)&DAT_004a542c);
  if (param_3 != 0) {
    return;
  }
  DAT_00540b80 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


