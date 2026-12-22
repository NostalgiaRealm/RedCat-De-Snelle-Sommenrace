
/* ==== FUN_004661d0 @ 004661d0 ==== 
 * signature: undefined4 __fastcall FUN_004661d0(int param_1)
 * body: 004661d0-0046622b
 */

undefined4 __fastcall FUN_004661d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(DAT_005304e8 + iVar1 + iVar1 * 0xa8);
  iVar1 = DAT_005304e8 + iVar1 + iVar1 * 0xa8;
  if (iVar2 == 1) {
    return *(undefined4 *)(iVar1 + 0x99);
  }
  if (iVar2 != 2) {
    FUN_00483730((byte *)s___s___d_Invalid_object_type__004c09b4);
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + 4 + DAT_00530828) + *(int *)(iVar1 + 8) * 4)
           * 0x10 + DAT_005307e0);
}


