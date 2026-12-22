
/* ==== FUN_0044048c @ 0044048c ==== 
 * signature: undefined __cdecl FUN_0044048c(UINT param_1, int param_2, int param_3)
 * body: 0044048c-00440524
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044048c(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_004833d0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_004833cc = 1;
  DAT_004833c8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00484a18 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00484a14 - 4), DAT_00484a18 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00484a18 <= puVar1);
    }
    FUN_00440525((undefined4 *)&DAT_00452164,(undefined4 *)&DAT_0045216c);
  }
  FUN_00440525((undefined4 *)&DAT_00452170,(undefined4 *)&DAT_00452178);
  if (param_3 != 0) {
    return;
  }
  DAT_004833d0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


