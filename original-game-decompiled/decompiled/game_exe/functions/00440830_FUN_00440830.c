
/* ==== FUN_00440830 @ 00440830 ==== 
 * signature: undefined4 __fastcall FUN_00440830(int param_1)
 * body: 00440830-0044088e
 */

undefined4 __fastcall FUN_00440830(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(DAT_005054c0 + iVar1 + iVar1 * 0xa8);
  iVar1 = DAT_005054c0 + iVar1 + iVar1 * 0xa8;
  if (iVar2 == 1) {
    return *(undefined4 *)(iVar1 + 0x99);
  }
  if (iVar2 != 2) {
    FUN_004611f0(s___s___d_Invalid_object_type__00493dd0);
    return 0;
  }
  return *(undefined4 *)
          (DAT_005057b8 +
          *(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + DAT_00505800 + 4) + *(int *)(iVar1 + 8) * 4) *
          0x10);
}


