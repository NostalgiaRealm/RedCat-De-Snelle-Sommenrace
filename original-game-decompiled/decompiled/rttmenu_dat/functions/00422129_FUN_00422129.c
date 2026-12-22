
/* ==== FUN_00422129 @ 00422129 ==== 
 * signature: undefined __stdcall FUN_00422129(undefined4 param_1, char * param_2)
 * body: 00422129-00422236
 */

void FUN_00422129(undefined4 param_1,char *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  char *_Str2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a324;
  local_10 = ExceptionList;
  if (param_2 == (char *)0x0) {
    ExceptionList = &local_10;
    FUN_00423b10((byte *)s__s__d____main_document_onload_in_00462b20);
    FUN_00419550(local_20,&DAT_00462b4c,local_24);
    local_8 = 0;
    pbVar3 = local_20;
    puVar1 = FUN_004222cf();
    iVar2 = FUN_00422c2f((int)puVar1);
    iVar2 = FUN_00419580((void *)(iVar2 + 0x5a),pbVar3);
    *(code **)(iVar2 + 0x14) = FUN_0042202a;
    local_8 = 0xffffffff;
    FUN_00408490(local_20);
    DAT_0047341d = 1;
    FUN_00423b10((byte *)s__s__d____done_main_document_onlo_00462b8c);
  }
  else {
    ExceptionList = &local_10;
    _Str2 = (char *)FUN_004084d0(0x473108);
    iVar2 = __strcmpi(param_2,_Str2);
    if (iVar2 == 0) {
      FUN_00423b10((byte *)s__s__d____educontent_frame_comple_00462bf8);
      DAT_0047341c = 1;
    }
    else {
      _strlen(param_2);
    }
    FUN_00423b10((byte *)s__s__d____Done_loading_frame_00462c58);
  }
  ExceptionList = local_10;
  return;
}


