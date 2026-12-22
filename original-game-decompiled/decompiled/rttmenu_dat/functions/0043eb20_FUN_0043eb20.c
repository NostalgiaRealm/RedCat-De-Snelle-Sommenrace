
/* ==== FUN_0043eb20 @ 0043eb20 ==== 
 * signature: uint __cdecl FUN_0043eb20(int param_1, undefined4 param_2)
 * body: 0043eb20-0043eb44
 */

uint __cdecl FUN_0043eb20(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  paragraaf_record_t *in_stack_ffffffa8;
  
  bVar1 = FUN_0043ea50(param_1,param_2,&stack0xffffffa8,in_stack_ffffffa8);
  return -(uint)(CONCAT31(extraout_var,bVar1) != 0) & (uint)in_stack_ffffffa8;
}


