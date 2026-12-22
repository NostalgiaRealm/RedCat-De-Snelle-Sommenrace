
/* ==== FUN_0041c2df @ 0041c2df ==== 
 * signature: undefined __stdcall FUN_0041c2df(void)
 * body: 0041c2df-0041c560
 */

void FUN_0041c2df(void)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_508 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4f8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4f4 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4e4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4e0 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4d0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4cc [16];
  char local_4bc [76];
  int local_470;
  char local_46c [1024];
  undefined4 local_6c;
  CHAR local_68 [76];
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449ef5;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xfffffac8;
  local_6c = 0x4b;
  local_18 = 0x400;
  ExceptionList = &pvStack_10;
  puVar1 = FUN_00419bff();
  local_1c = FUN_0041a64b((int)puVar1);
  puVar1 = FUN_00419bff();
  FUN_0041ad3d((int)puVar1);
  FUN_00423b10((byte *)s__s_d____Current_paragraph__d_00460158);
  puVar1 = FUN_00419bff();
  local_470 = FUN_0041a223(puVar1);
  FUN_00423b10((byte *)s__s__d____Getting_paragraph_title_004601a4);
  iVar5 = 0x4b;
  pcVar4 = local_4bc;
  iVar2 = local_1c;
  puVar1 = FUN_00419bff();
  FUN_0041a25d(puVar1,iVar2,pcVar4,iVar5);
  FUN_0043fed5(local_68,0x4a,(byte *)s_<B>_s<_B>_004601c8);
  FUN_00423b10((byte *)s__s__d____Getting_paragraph_body_00460200);
  iVar5 = 0x400;
  pcVar4 = local_46c;
  iVar2 = local_1c;
  puVar1 = FUN_00419bff();
  FUN_0041a476(puVar1,iVar2,pcVar4,iVar5);
  local_8 = 0;
  FUN_00423b10((byte *)s__s__d____Setting_caption_00460250);
  FUN_00419550(local_4e0,s_ContentParagraph_0046026c,local_4e4);
  local_8._0_1_ = 1;
  FUN_00419550(local_4cc,"ContentFrame",local_4d0);
  local_8._0_1_ = 2;
  iVar2 = FUN_00419580((void *)(local_470 + 0x5a),local_4cc);
  pvVar3 = (void *)FUN_0041ae70((void *)(iVar2 + 0x92),local_4e0);
  FUN_00439730(pvVar3,local_46c);
  local_8._0_1_ = 1;
  FUN_00408490(local_4cc);
  local_8._0_1_ = 0;
  FUN_00408490(local_4e0);
  FUN_00423b10((byte *)s__s__d____Setting_subject_004602ac);
  FUN_00419550(local_508,s_Title_004602c8,local_50c);
  local_8._0_1_ = 3;
  FUN_00419550(local_4f4,"ContentFrame",local_4f8);
  local_8._0_1_ = 4;
  iVar2 = FUN_00419580((void *)(local_470 + 0x5a),local_4f4);
  pvVar3 = (void *)FUN_0041ae70((void *)(iVar2 + 0x92),local_508);
  FUN_00439730(pvVar3,local_68);
  local_8._0_1_ = 3;
  FUN_00408490(local_4f4);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_508);
  FUN_0041c57e();
  return;
}


