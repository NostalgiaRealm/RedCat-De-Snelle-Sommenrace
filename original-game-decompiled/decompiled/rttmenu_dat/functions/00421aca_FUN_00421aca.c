
/* ==== FUN_00421aca @ 00421aca ==== 
 * signature: undefined __fastcall FUN_00421aca(int param_1)
 * body: 00421aca-00421ff2
 */

void __fastcall FUN_00421aca(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  undefined1 local_44 [16];
  int local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a2fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00419550(local_54,&DAT_004623c8,local_58);
  local_8 = 0;
  pbVar8 = local_54;
  puVar1 = FUN_004222cf();
  iVar2 = FUN_00422c2f((int)puVar1);
  local_34 = FUN_00419580((void *)(iVar2 + 0x5a),pbVar8);
  local_8 = 0xffffffff;
  FUN_00408490(local_54);
  pcVar3 = (char *)FUN_004084d0(0x473208);
  pcVar4 = (char *)FUN_004084d0(0x4731f8);
  pcVar5 = (char *)FUN_004084d0(0x4731e8);
  pcVar6 = (char *)FUN_004084d0(0x473188);
  uVar7 = FUN_00432920(local_34,pcVar6,pcVar5,pcVar4,pcVar3);
  if ((uVar7 & 0xff) == 0) {
    FUN_004084d0(0x473188);
    FUN_00423b10((byte *)s__s__d____Error_creating_button___00462408);
  }
  FUN_004084d0(0x473188);
  FUN_00423b10((byte *)s__s__d____Installing__s__OnClick__00462468);
  iVar2 = FUN_00419580((void *)(local_34 + 0x72),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473188);
  *(code **)(iVar2 + 8) = FUN_00421136;
  pcVar3 = (char *)FUN_004084d0(0x4730a8);
  pcVar4 = (char *)FUN_004084d0(0x473098);
  pcVar5 = (char *)FUN_004084d0(0x473088);
  pcVar6 = (char *)FUN_004084d0(0x473118);
  uVar7 = FUN_00432920(local_34,pcVar6,pcVar5,pcVar4,pcVar3);
  if ((uVar7 & 0xff) == 0) {
    FUN_004084d0(0x473118);
    FUN_00423b10((byte *)s__s__d____Error_creating_button___004624c4);
  }
  FUN_004084d0(0x473118);
  FUN_00423b10((byte *)s__s__d____Installing__s__OnClick__00462524);
  iVar2 = FUN_00419580((void *)(local_34 + 0x72),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473118);
  *(code **)(iVar2 + 8) = FUN_0042129a;
  pcVar3 = (char *)FUN_004084d0(0x4730f8);
  pcVar4 = (char *)FUN_004084d0(0x4730e8);
  pcVar5 = (char *)FUN_004084d0(0x4730d8);
  pcVar6 = (char *)FUN_004084d0(0x473398);
  uVar7 = FUN_00432920(local_34,pcVar6,pcVar5,pcVar4,pcVar3);
  if ((uVar7 & 0xff) == 0) {
    FUN_004084d0(0x473398);
    FUN_00423b10((byte *)s__s__d____Error_creating_button___00462580);
  }
  FUN_004084d0(0x473398);
  FUN_00423b10((byte *)s__s__d____Installing__s__OnClick__004625e0);
  iVar2 = FUN_00419580((void *)(local_34 + 0x72),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473398);
  *(code **)(iVar2 + 8) = FUN_004213fe;
  FUN_0041e580(local_44,&DAT_00473218);
  local_8 = 1;
  FUN_0041e580(local_20,&DAT_00473228);
  local_8._0_1_ = 2;
  FUN_0041e580(local_30,&DAT_00473238);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x28))(local_44,local_20,local_30);
  }
  pcVar3 = (char *)FUN_004084d0((int)local_30);
  pcVar4 = (char *)FUN_004084d0((int)local_20);
  pcVar5 = (char *)FUN_004084d0((int)local_44);
  pcVar6 = (char *)FUN_004084d0(0x473068);
  uVar7 = FUN_00432920(local_34,pcVar6,pcVar5,pcVar4,pcVar3);
  if ((uVar7 & 0xff) == 0) {
    FUN_004084d0(0x473068);
    FUN_00423b10((byte *)s__s__d____Error_creating_button___0046263c);
  }
  FUN_004084d0(0x473068);
  FUN_00423b10((byte *)s__s__d____Installing__s__OnClick__0046269c);
  iVar2 = FUN_00419580((void *)(local_34 + 0x72),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473068);
  *(code **)(iVar2 + 8) = FUN_004214ba;
  pcVar3 = (char *)FUN_004084d0(0x4731d8);
  pcVar4 = (char *)FUN_004084d0(0x4731c8);
  pcVar5 = (char *)FUN_004084d0(0x4731b8);
  pcVar6 = (char *)FUN_004084d0(0x473128);
  uVar7 = FUN_00432920(local_34,pcVar6,pcVar5,pcVar4,pcVar3);
  if ((uVar7 & 0xff) == 0) {
    FUN_004084d0(0x473128);
    FUN_00423b10((byte *)s__s__d____Error_creating_button___004626f8);
  }
  FUN_004084d0(0x473128);
  FUN_00423b10((byte *)s__s__d____Installing__s__OnClick__00462758);
  iVar2 = FUN_00419580((void *)(local_34 + 0x72),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473128);
  *(code **)(iVar2 + 8) = FUN_00421589;
  pcVar3 = (char *)FUN_004084d0(0x4733d8);
  pcVar4 = (char *)FUN_004084d0(0x4733c8);
  pcVar5 = (char *)FUN_004084d0(0x4733b8);
  pcVar6 = (char *)FUN_004084d0(0x4731a8);
  uVar7 = FUN_00432920(local_34,pcVar6,pcVar5,pcVar4,pcVar3);
  if ((uVar7 & 0xff) == 0) {
    FUN_004084d0(0x4731a8);
    FUN_00423b10((byte *)s__s__d____Error_creating_button___004627b4);
  }
  FUN_004084d0(0x4731a8);
  FUN_00423b10((byte *)s__s__d____Installing__s__OnClick__00462814);
  iVar2 = FUN_00419580((void *)(local_34 + 0x72),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_004731a8);
  *(code **)(iVar2 + 8) = FUN_00421732;
  pcVar3 = (char *)FUN_004084d0(0x473388);
  pcVar4 = (char *)FUN_004084d0(0x473378);
  pcVar5 = (char *)FUN_004084d0(0x473368);
  pcVar6 = (char *)FUN_004084d0(0x4730b8);
  uVar7 = FUN_00432920(local_34,pcVar6,pcVar5,pcVar4,pcVar3);
  if ((uVar7 & 0xff) == 0) {
    FUN_004084d0(0x4730b8);
    FUN_00423b10((byte *)s__s__d____Error_creating_button___00462870);
  }
  FUN_004084d0(0x4730b8);
  FUN_00423b10((byte *)s__s__d____Installing__s__OnClick__004628d0);
  iVar2 = FUN_00419580((void *)(local_34 + 0x72),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_004730b8);
  *(code **)(iVar2 + 8) = FUN_0042187f;
  local_8._0_1_ = 2;
  FUN_00408490(local_30);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00408490(local_20);
  local_8 = 0xffffffff;
  FUN_00408490(local_44);
  ExceptionList = local_10;
  return;
}


