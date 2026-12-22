
/* ==== FUN_004732a0 @ 004732a0 ==== 
 * signature: undefined __cdecl FUN_004732a0(UINT param_1, int param_2, int param_3)
 * body: 004732a0-00473343
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004732a0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_0051d5f0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0051d5ec = 1;
  DAT_0051d5e8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0051ec30 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0051ec2c + -4), puVar1 = DAT_0051ec30, DAT_0051ec30 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_0051ec30;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00473350((undefined4 *)&DAT_004871f8,(undefined4 *)&DAT_00487200);
  }
  FUN_00473350((undefined4 *)&DAT_00487204,(undefined4 *)&DAT_0048720c);
  if (param_3 == 0) {
    DAT_0051d5f0 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


