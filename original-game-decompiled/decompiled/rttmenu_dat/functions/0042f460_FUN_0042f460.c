
/* ==== FUN_0042f460 @ 0042f460 ==== 
 * signature: undefined4 __cdecl FUN_0042f460(int param_1)
 * body: 0042f460-0042f4b4
 */

undefined4 __cdecl FUN_0042f460(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00482f38 != 0) {
    iVar4 = 0;
    if (0 < DAT_00482f34) {
      iVar3 = 0;
      iVar2 = DAT_00482f30;
      do {
        if (((*(int *)(iVar3 + iVar2) == param_1) && (*(int *)(iVar3 + 4 + iVar2) != -1)) &&
           (pcVar1 = *(code **)(iVar3 + 8 + iVar2), pcVar1 != (code *)0x0)) {
          (*pcVar1)();
          iVar2 = DAT_00482f30;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar4 < DAT_00482f34);
    }
    return 0;
  }
  return 0;
}


