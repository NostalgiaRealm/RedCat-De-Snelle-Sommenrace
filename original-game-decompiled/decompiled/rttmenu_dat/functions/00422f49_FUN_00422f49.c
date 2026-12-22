
/* ==== FUN_00422f49 @ 00422f49 ==== 
 * signature: undefined __fastcall FUN_00422f49(void * param_1)
 * body: 00422f49-00423084
 */

void __fastcall FUN_00422f49(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar6;
  undefined1 local_28 [4];
  undefined4 local_24;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a3ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)((int)param_1 + 0x12) = 1;
  FUN_00408460(local_20,local_28);
  local_8 = 0;
  pbVar6 = local_20;
  uVar5 = *(undefined4 *)((int)param_1 + 0x14);
  uVar4 = *(undefined4 *)((int)param_1 + 0xd);
  FUN_0041f334();
  FUN_0041ff32(uVar4,uVar5,pbVar6);
  FUN_004084d0((int)local_20);
  FUN_00423b10((byte *)s__s__d____New_index_page__s_00463420);
  local_24 = FUN_00419580((void *)(*(int *)((int)param_1 + 1) + 0x5a),
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&DAT_00473108);
  DAT_0047341c = '\0';
  iVar1 = FUN_00419580((void *)(*(int *)((int)param_1 + 1) + 0x5a),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473108);
  *(code **)(iVar1 + 0x14) = FUN_0042201c;
  puVar2 = FUN_004084d0((int)local_20);
  piVar3 = (int *)FUN_00419580((void *)(*(int *)((int)param_1 + 1) + 0x5a),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&DAT_00473108);
  (**(code **)(*piVar3 + 0x20))(puVar2);
  FUN_00423b10((byte *)s__s__d____Waiting_for_content_fra_00463474);
  while (DAT_0047341c == '\0') {
    FUN_004280c0();
  }
  FUN_00423b10((byte *)s__s__d____Content_frame_completed_004634dc);
  FUN_00423085(param_1);
  local_8 = 0xffffffff;
  FUN_00408490(local_20);
  ExceptionList = local_10;
  return;
}


