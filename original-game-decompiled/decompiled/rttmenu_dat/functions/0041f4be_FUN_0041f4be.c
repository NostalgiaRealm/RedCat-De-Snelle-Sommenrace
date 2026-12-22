
/* ==== FUN_0041f4be @ 0041f4be ==== 
 * signature: undefined __thiscall FUN_0041f4be(void * this, int param_1)
 * body: 0041f4be-0041f6e4
 */

void __thiscall FUN_0041f4be(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 local_a0 [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_9c [4];
  undefined1 local_98 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_88 [16];
  int local_78;
  char local_74 [100];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a191;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00423b10((byte *)s__s__d____Enter_LoadChapter___004615c0);
  if ((param_1 < 1) && (*(int *)((int)this + 0x44) < param_1)) {
    FUN_00423b10((byte *)s__s__d____Invalid_chapter__d__ran_00461618);
  }
  else {
    FUN_0043fed5(local_74,99,(byte *)s_hoofdstuk_d_html_00461648);
    FUN_00423b10((byte *)s__s__d____Chapter_name___s__00461694);
    FUN_00419550(local_98,local_74,local_9c);
    local_8 = 0;
    FUN_0041e9a0(this,(int)local_98);
    local_8 = 0xffffffff;
    FUN_00408490(local_98);
    FUN_00423b10((byte *)s__s__d____Setting_collection_info_004616e8);
    puVar3 = &DAT_0046170c;
    iVar1 = FUN_00419580((void *)(*(int *)this + 0x5a),
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)((int)this + 4));
    FUN_0041b360((void *)((int)this + 0x14),iVar1,(int)puVar3);
    uVar2 = FUN_004201c0((int)this + 0x14);
    *(undefined4 *)((int)this + 0x2c) = uVar2;
    FUN_00423b10((byte *)s__s__d____Number_of_para_elements_00461748);
    FUN_00420190((void *)((int)this + 0x30));
    for (local_78 = 0; local_78 < *(int *)((int)this + 0x2c); local_78 = local_78 + 1) {
      FUN_00408460(local_88,local_a0);
      local_8 = 1;
      FUN_0041ebe6(this,local_78 + 1,local_88);
      FUN_00420160((void *)((int)this + 0x30),local_88);
      local_8 = 0xffffffff;
      FUN_00408490(local_88);
    }
    *(int *)((int)this + 0x40) = param_1;
    FUN_00423b10((byte *)s__s__d____Leave_LoadChapter___004617a8);
  }
  ExceptionList = local_10;
  return;
}


