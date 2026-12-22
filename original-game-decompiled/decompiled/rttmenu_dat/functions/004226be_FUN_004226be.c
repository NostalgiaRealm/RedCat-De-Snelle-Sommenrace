
/* ==== FUN_004226be @ 004226be ==== 
 * signature: undefined __fastcall FUN_004226be(void * param_1)
 * body: 004226be-004229a2
 */

void __fastcall FUN_004226be(void *param_1)

{
  LPCSTR pCVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined1 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined1 *puVar8;
  undefined1 local_94 [16];
  undefined1 local_84 [16];
  undefined1 local_74 [16];
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_44 [16];
  undefined1 local_34 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_24 [16];
  undefined4 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a398;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00408460(local_54,local_58);
  local_8 = 0;
  FUN_00408460(local_44,local_5c);
  local_8._0_1_ = 1;
  FUN_00408460(local_34,local_60);
  local_8._0_1_ = 2;
  FUN_00408460(local_24,local_64);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00423b10((byte *)s__s__d____Getting_educontent_inst_00462e28);
  local_14 = FUN_0041f334();
  FUN_00423b10((byte *)s__s__d____Getting_title_00462e88);
  FUN_0041f70c(local_14,*(uint *)((int)param_1 + 9),local_54);
  FUN_00423b10((byte *)s__s__d____Getting_body_00462edc);
  FUN_0041f780(local_14,*(int *)((int)param_1 + 9),local_44);
  pCVar1 = (LPCSTR)FUN_004084d0((int)local_54);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00473408;
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00473108;
  iVar2 = FUN_00422c2f((int)param_1);
  iVar2 = FUN_00419580((void *)(iVar2 + 0x5a),pbVar6);
  pvVar3 = (void *)FUN_0041ae70((void *)(iVar2 + 0x92),pbVar7);
  FUN_00439730(pvVar3,pCVar1);
  pCVar1 = (LPCSTR)FUN_004084d0((int)local_44);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_004733f8;
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00473108;
  iVar2 = FUN_00422c2f((int)param_1);
  iVar2 = FUN_00419580((void *)(iVar2 + 0x5a),pbVar6);
  pvVar3 = (void *)FUN_0041ae70((void *)(iVar2 + 0x92),pbVar7);
  FUN_00439730(pvVar3,pCVar1);
  uVar4 = FUN_0041f7a6(local_14,*(uint *)((int)param_1 + 9),local_24);
  if ((uVar4 & 0xff) == 0) {
    FUN_0041e210(local_24,&DAT_004733a8);
  }
  else {
    FUN_004084d0((int)local_24);
    FUN_00423b10((byte *)s__s__d____Picture___s__00462f2c);
  }
  pCVar1 = (LPCSTR)FUN_004084d0((int)local_24);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00473358;
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00473108;
  iVar2 = FUN_00422c2f((int)param_1);
  iVar2 = FUN_00419580((void *)(iVar2 + 0x5a),pbVar6);
  pvVar3 = (void *)FUN_00419580((void *)(iVar2 + 0x72),pbVar7);
  FUN_0043a440(pvVar3,pCVar1);
  pvVar3 = FUN_0041f45c(local_14,local_74);
  local_8._0_1_ = 4;
  FUN_0041e210(local_34,pvVar3);
  local_8._0_1_ = 3;
  FUN_00408490(local_74);
  puVar8 = local_54;
  puVar5 = FUN_0041e500(local_84,local_34,&DAT_00462f44);
  local_8._0_1_ = 5;
  pvVar3 = FUN_0041e5c0(local_94,puVar5,(int)puVar8);
  local_8._0_1_ = 6;
  FUN_00422b78(param_1,(int)pvVar3);
  local_8._0_1_ = 5;
  FUN_00408490(local_94);
  local_8._0_1_ = 3;
  FUN_00408490(local_84);
  local_8._0_1_ = 2;
  FUN_00408490(local_24);
  local_8._0_1_ = 1;
  FUN_00408490(local_34);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_44);
  local_8 = 0xffffffff;
  FUN_00408490(local_54);
  ExceptionList = local_10;
  return;
}


