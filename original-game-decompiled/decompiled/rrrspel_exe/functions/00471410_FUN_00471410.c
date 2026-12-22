
/* ==== FUN_00471410 @ 00471410 ==== 
 * signature: undefined4 __cdecl FUN_00471410(int param_1)
 * body: 00471410-00471468
 */

undefined4 __cdecl FUN_00471410(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0051cef8 != 0) {
    iVar4 = 0;
    if (0 < DAT_0051cef4) {
      iVar3 = 0;
      iVar2 = DAT_0051cef0;
      do {
        if (((*(int *)(iVar2 + iVar3) == param_1) && (*(int *)(iVar2 + 4 + iVar3) != -1)) &&
           (pcVar1 = *(code **)(iVar2 + 8 + iVar3), pcVar1 != (code *)0x0)) {
          (*pcVar1)();
          iVar2 = DAT_0051cef0;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar4 < DAT_0051cef4);
    }
    return 0;
  }
  return 0;
}


