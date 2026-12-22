
/* ==== FUN_004443d0 @ 004443d0 ==== 
 * signature: undefined4 __fastcall FUN_004443d0(int param_1)
 * body: 004443d0-0044442e
 */

undefined4 __fastcall FUN_004443d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(DAT_0050ce28 + iVar1 + iVar1 * 0xa8);
  iVar1 = DAT_0050ce28 + iVar1 + iVar1 * 0xa8;
  if (iVar2 == 1) {
    return *(undefined4 *)(iVar1 + 0x99);
  }
  if (iVar2 != 2) {
    FUN_00465b80(s___s___d_Invalid_object_type__0049b320);
    return 0;
  }
  return *(undefined4 *)
          (DAT_0050d130 +
          *(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + DAT_0050d178 + 4) + *(int *)(iVar1 + 8) * 4) *
          0x10);
}


