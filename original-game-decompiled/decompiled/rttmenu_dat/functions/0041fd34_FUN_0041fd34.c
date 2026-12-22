
/* ==== FUN_0041fd34 @ 0041fd34 ==== 
 * signature: undefined4 __thiscall FUN_0041fd34(void * this, uint param_1, void * param_2)
 * body: 0041fd34-0041fe79
 */

uint __thiscall FUN_0041fd34(void *this,uint param_1,void *param_2)

{
  size_t sVar1;
  char *pcVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar8;
  undefined1 local_4c [16];
  undefined1 local_3c [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_38 [4];
  undefined4 local_34;
  undefined1 local_30 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_20 [16];
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a202;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00419550(local_30,s_EXTERN_00461af4,local_38);
  local_8 = 0;
  FUN_00408460(local_20,local_3c);
  local_8._0_1_ = 1;
  sVar1 = FUN_0041f18c(this,param_1,(int)local_30,local_20);
  if (sVar1 != 0) {
    puVar7 = &local_34;
    pcVar2 = (char *)FUN_004084d0((int)local_20);
    uVar3 = FUN_0043e350(pcVar2,puVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004084d0((int)local_20);
      FUN_00423b10((byte *)s__s__d____External___s__file_exis_00461b34);
      pbVar8 = local_20;
      puVar6 = local_4c;
      pvVar4 = FUN_0041e013();
      pvVar4 = FUN_0041e117(pvVar4,puVar6,(int)pbVar8);
      local_8._0_1_ = 2;
      FUN_0041e210(param_2,pvVar4);
      local_8._0_1_ = 1;
      FUN_00408490(local_4c);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00408490(local_20);
      local_8 = 0xffffffff;
      uVar5 = FUN_00408490(local_30);
      ExceptionList = local_10;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  FUN_00423b10((byte *)s__s__d____Invalid_external_file_00461b90);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_20);
  local_8 = 0xffffffff;
  uVar3 = FUN_00408490(local_30);
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}


