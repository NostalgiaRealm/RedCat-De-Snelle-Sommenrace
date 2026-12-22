
/* ==== FUN_00407ab0 @ 00407ab0 ==== 
 * signature: undefined4 __cdecl FUN_00407ab0(int param_1)
 * body: 00407ab0-00407b24
 */

undefined4 __cdecl FUN_00407ab0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x6c;
  iVar1 = *(int *)(DAT_004a87c0 + iVar3);
  iVar2 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e7d78);
  if (((iVar2 != -1) && (iVar2 = *(int *)(iVar2 * 0x50 + 0x1c + DAT_004e7d78), iVar2 != -1)) &&
     (iVar1 != iVar2)) {
    if (*(int *)(DAT_004a87c0 + 4 + iVar3) == iVar1) {
      *(int *)(DAT_004a87c0 + 4 + iVar3) = iVar1;
    }
    *(int *)(DAT_004a87c0 + iVar3) = iVar2;
    *(undefined4 *)(DAT_004a87c0 + 0xc + iVar3) = 0;
    return 1;
  }
  return 0;
}


