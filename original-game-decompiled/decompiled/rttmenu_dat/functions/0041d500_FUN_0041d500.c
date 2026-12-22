
/* ==== FUN_0041d500 @ 0041d500 ==== 
 * signature: undefined __fastcall FUN_0041d500(allocator<std::_Container_proxy> * param_1)
 * body: 0041d500-0041d566
 */

void __fastcall FUN_0041d500(allocator<std::_Container_proxy> *param_1)

{
  _Container_proxy *p_Var1;
  bool bVar2;
  
  p_Var1 = *(_Container_proxy **)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
  std::allocator<std::_Container_proxy>::destroy(param_1,p_Var1);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  bVar2 = FUN_0041d680((int)param_1);
  if ((bVar2) || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8))) {
    FUN_0041d880((int)param_1);
  }
  return;
}


