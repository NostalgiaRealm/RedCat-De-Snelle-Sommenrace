
/* ==== FUN_004020c0 @ 004020c0 ==== 
 * signature: undefined __cdecl FUN_004020c0(UINT param_1, int param_2, int param_3)
 * body: 004020c0-00402163
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004020c0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00408a98 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00408a94 = 1;
  DAT_00408a90 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00409e48 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00409e44 + -4), puVar1 = DAT_00409e48, DAT_00409e48 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00409e48;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00402170((undefined4 *)&DAT_00406014,(undefined4 *)&DAT_0040601c);
  }
  FUN_00402170((undefined4 *)&DAT_00406020,(undefined4 *)&DAT_00406024);
  if (param_3 == 0) {
    DAT_00408a98 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


