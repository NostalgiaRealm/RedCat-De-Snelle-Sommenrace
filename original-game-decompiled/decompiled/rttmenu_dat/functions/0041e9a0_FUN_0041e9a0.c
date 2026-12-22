
/* ==== FUN_0041e9a0 @ 0041e9a0 ==== 
 * signature: undefined __thiscall FUN_0041e9a0(void * this, int param_1)
 * body: 0041e9a0-0041ea93
 */

void __thiscall FUN_0041e9a0(void *this,int param_1)

{
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a0d5;
  local_10 = ExceptionList;
  puVar3 = local_20;
  ExceptionList = &local_10;
  this_00 = FUN_0041e013();
  FUN_0041e117(this_00,puVar3,param_1);
  local_8 = 0;
  DAT_00473044 = '\0';
  *(code **)(*(int *)this + 0x4d) = FUN_0041f2f8;
  FUN_004084d0((int)local_20);
  FUN_00423b10((byte *)s__s__d____Navigating_to___s__00460c4c);
  puVar1 = FUN_004084d0((int)local_20);
  piVar2 = (int *)FUN_00419580((void *)(*(int *)this + 0x5a),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)((int)this + 4));
  (**(code **)(*piVar2 + 0x20))(puVar1);
  FUN_00423b10((byte *)s__s__d____Waiting_for_completion_00460ca4);
  while (DAT_00473044 == '\0') {
    FUN_004280c0();
  }
  FUN_00423b10((byte *)s__s__d____Completed_00460d00);
  DAT_00473044 = 0;
  local_8 = 0xffffffff;
  FUN_00408490(local_20);
  ExceptionList = local_10;
  return;
}


