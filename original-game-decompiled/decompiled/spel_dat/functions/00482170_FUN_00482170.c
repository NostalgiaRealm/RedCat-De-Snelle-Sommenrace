
/* ==== FUN_00482170 @ 00482170 ==== 
 * signature: undefined4 __fastcall FUN_00482170(int param_1)
 * body: 00482170-004821aa
 */

undefined4 __fastcall FUN_00482170(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
    FUN_00483730((byte *)s__s__d____error_description_is_no_004c48c0);
  }
  bVar1 = FUN_004820a0(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return *(undefined4 *)(param_1 + 0xb8);
  }
  return *(undefined4 *)(param_1 + 0x184);
}


