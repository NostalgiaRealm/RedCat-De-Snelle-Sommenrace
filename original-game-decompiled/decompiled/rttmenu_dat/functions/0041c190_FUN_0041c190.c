
/* ==== FUN_0041c190 @ 0041c190 ==== 
 * signature: undefined __stdcall FUN_0041c190(void * param_1)
 * body: 0041c190-0041c2de
 */

void FUN_0041c190(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  CHAR *pCVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_140 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_12c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [16];
  int local_118;
  int local_114;
  CHAR local_110 [256];
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449ebb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = FUN_00419bff();
  FUN_0041ad25((int)puVar1);
  FUN_00434100(param_1,local_110,0x100);
  FUN_00419550(local_13c,"TitlePar",local_140);
  local_8 = 0;
  FUN_00419550(local_128,"TopFrame",local_12c);
  local_8._0_1_ = 1;
  pCVar4 = local_110;
  pbVar3 = local_13c;
  iVar2 = FUN_00419580((void *)(*(int *)((int)param_1 + 0x2e) + 0x5a),local_128);
  this = (void *)FUN_0041ae70((void *)(iVar2 + 0x92),pbVar3);
  FUN_00439730(this,pCVar4);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_128);
  local_8 = 0xffffffff;
  FUN_00408490(local_13c);
  local_114 = FUN_0041bbd0((int)param_1 + 0x52);
  FUN_00423b10((byte *)s__s__d____There_are_now__d_links_00460108);
  for (local_118 = 0; local_118 < local_114; local_118 = local_118 + 1) {
    iVar2 = FUN_0041c7a0((void *)((int)param_1 + 0x52),local_118);
    *(code **)(iVar2 + 8) = FUN_0041c040;
  }
  ExceptionList = local_10;
  return;
}


