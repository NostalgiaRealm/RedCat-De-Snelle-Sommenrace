
/* ==== FUN_0041a6aa @ 0041a6aa ==== 
 * signature: undefined __fastcall FUN_0041a6aa(int * param_1)
 * body: 0041a6aa-0041a719
 */

void __fastcall FUN_0041a6aa(int *param_1)

{
  int iVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_28 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [16];
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_00449cd0;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffa8;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00419550(local_24,"ContentFrame",local_28);
  local_8._0_1_ = 1;
  iVar1 = FUN_00419580((void *)(*param_1 + 0x5a),local_24);
  *(code **)(iVar1 + 0x14) = FUN_0041c190;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_24);
  FUN_0041a72d();
  return;
}


