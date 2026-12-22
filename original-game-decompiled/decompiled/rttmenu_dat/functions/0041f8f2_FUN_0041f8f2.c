
/* ==== FUN_0041f8f2 @ 0041f8f2 ==== 
 * signature: uint __thiscall FUN_0041f8f2(void * this, uint param_1, int param_2)
 * body: 0041f8f2-0041fb6d
 */

uint __thiscall FUN_0041f8f2(void *this,uint param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_70;
  undefined1 local_5c [4];
  int local_58;
  byte local_54 [40];
  int local_2c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_28 [16];
  uint local_18;
  uint local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a1ca;
  local_10 = ExceptionList;
  if ((int)param_1 < 0) {
    param_1 = 0;
  }
  if ((param_2 < 3) || (8 < param_2)) {
    local_70 = 0;
  }
  else {
    local_70 = 1;
  }
  local_14 = CONCAT31(local_14._1_3_,local_70);
  ExceptionList = &local_10;
  FUN_00423b10((byte *)s__s__d____Groep__d_004618f4);
  local_18 = param_1 + 1;
  uVar2 = FUN_00420100((int)this + 0x30);
  if (uVar2 < local_18) {
    local_18 = 1;
  }
  FUN_00423b10((byte *)s__s__d____walk____d__a_Current_____00461940);
  while( true ) {
    if (local_18 == param_1) {
      FUN_00423b10((byte *)s__s__d____No_next_para_for_group___00461ab4);
      ExceptionList = local_10;
      return param_1;
    }
    if (param_1 == 0) {
      param_1 = 1;
    }
    if ((local_14 & 0xff) == 0) {
      ExceptionList = local_10;
      return local_18;
    }
    FUN_00423b10((byte *)s__s__d____Valid_group_0046199c);
    FUN_00408460(local_28,local_5c);
    local_8 = 0;
    bVar1 = FUN_0041f87d(this,local_18,local_28);
    if (!bVar1) {
      FUN_00423b10((byte *)s__s__d____No_group_attribute_00461a5c);
      uVar2 = local_18;
      local_8 = 0xffffffff;
      FUN_00408490(local_28);
      ExceptionList = local_10;
      return uVar2;
    }
    FUN_004084d0((int)local_28);
    FUN_00423b10((byte *)s__s__d____Paragraph__d__Group__d__004619ec);
    FUN_004084d0((int)local_28);
    FUN_0043fed5(local_54,0x27,&DAT_00461a1c);
    local_2c = FUN_0042bfb0(local_54,(uint *)&DAT_00461a20);
    uVar2 = local_18;
    if (local_2c == 0) break;
    for (local_58 = 0; local_58 < local_2c; local_58 = local_58 + 1) {
      iVar3 = FUN_0042c110(local_58);
      uVar2 = local_18;
      if (iVar3 == param_2) {
        local_8 = 0xffffffff;
        FUN_00408490(local_28);
        ExceptionList = local_10;
        return uVar2;
      }
    }
    local_8 = 0xffffffff;
    FUN_00408490(local_28);
    local_18 = local_18 + 1;
    uVar2 = FUN_00420100((int)this + 0x30);
    if (uVar2 < local_18) {
      local_18 = 1;
    }
  }
  local_8 = 0xffffffff;
  FUN_00408490(local_28);
  ExceptionList = local_10;
  return uVar2;
}


