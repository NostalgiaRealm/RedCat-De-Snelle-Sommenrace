
/* ==== FUN_004713b0 @ 004713b0 ==== 
 * signature: undefined4 __stdcall FUN_004713b0(void)
 * body: 004713b0-0047140a
 */

undefined4 FUN_004713b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0051cef8 != 0) {
    iVar3 = 0;
    if (0 < DAT_0051cef4) {
      iVar2 = 0;
      iVar1 = DAT_0051cef0;
      do {
        if (((*(int *)(iVar1 + iVar2) != -1) && (*(int *)(iVar1 + 4 + iVar2) != -1)) &&
           (*(int *)(iVar1 + 8 + iVar2) != 0)) {
          FUN_00471330(*(int *)(iVar1 + iVar2));
          iVar1 = DAT_0051cef0;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_0051cef4);
    }
    return 0;
  }
  return 0;
}


