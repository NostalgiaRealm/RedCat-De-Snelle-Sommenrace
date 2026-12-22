
/* ==== FUN_00407970 @ 00407970 ==== 
 * signature: undefined4 __cdecl FUN_00407970(int param_1)
 * body: 00407970-004079e4
 */

undefined4 __cdecl FUN_00407970(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x6c;
  iVar1 = *(int *)(DAT_004a1080 + iVar3);
  iVar2 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e0410);
  if (((iVar2 != -1) && (iVar2 = *(int *)(iVar2 * 0x50 + 0x18 + DAT_004e0410), iVar2 != -1)) &&
     (iVar1 != iVar2)) {
    if (*(int *)(DAT_004a1080 + 4 + iVar3) == iVar1) {
      *(int *)(DAT_004a1080 + 4 + iVar3) = iVar1;
    }
    *(int *)(DAT_004a1080 + iVar3) = iVar2;
    *(undefined4 *)(DAT_004a1080 + 0xc + iVar3) = 0;
    return 1;
  }
  return 0;
}


