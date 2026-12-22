
/* ==== FUN_00482320 @ 00482320 ==== 
 * signature: undefined4 __fastcall FUN_00482320(int param_1)
 * body: 00482320-00482375
 */

undefined4 __fastcall FUN_00482320(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
    FUN_00483730((byte *)s__s__d____error_description_is_no_004c48c0);
  }
  bVar1 = FUN_004820a0(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 0x100) != 0) {
      return *(undefined4 *)(param_1 + 0x16c);
    }
  }
  else if ((*(uint *)(param_1 + 4) & 0x100) != 0) {
    return *(undefined4 *)(param_1 + 0xa0);
  }
  return 0xffffffff;
}


