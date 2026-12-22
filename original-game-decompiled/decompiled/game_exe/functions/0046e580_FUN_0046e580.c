
/* ==== FUN_0046e580 @ 0046e580 ==== 
 * signature: undefined __cdecl FUN_0046e580(UINT param_1, int param_2, int param_3)
 * body: 0046e580-0046e623
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046e580(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00515c78 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00515c74 = 1;
  DAT_00515c70 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_005172d0 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_005172cc + -4), puVar1 = DAT_005172d0, DAT_005172d0 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_005172d0;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_0046e630((undefined4 *)&DAT_00480168,(undefined4 *)&DAT_00480170);
  }
  FUN_0046e630((undefined4 *)&DAT_00480174,(undefined4 *)&DAT_0048017c);
  if (param_3 == 0) {
    DAT_00515c78 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


