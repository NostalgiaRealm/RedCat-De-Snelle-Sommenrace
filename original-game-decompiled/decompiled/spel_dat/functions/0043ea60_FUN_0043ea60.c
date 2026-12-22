
/* ==== FUN_0043ea60 @ 0043ea60 ==== 
 * signature: undefined __cdecl FUN_0043ea60(int param_1)
 * body: 0043ea60-0043eadc
 */

void __cdecl FUN_0043ea60(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != -1) {
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)(param_1 + 0x10) * 0xc4) = 0;
    iVar1 = *(int *)(DAT_00509728 + 0x18 + *(int *)(param_1 + 0x10) * 0xc4);
    if (-1 < iVar1) {
      FUN_00483530((byte *)s__s__d____Stopping_dynamic_object_004b7ecc);
      iVar1 = FUN_00471ff0(&DAT_005006f4,iVar1);
      FUN_00471a70(iVar1);
      FUN_00483530((byte *)s__s__d____Done_stopping_dynamic_o_004b7f34);
    }
  }
  return;
}


