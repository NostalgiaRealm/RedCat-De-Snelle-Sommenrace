
/* ==== FUN_0041f7a6 @ 0041f7a6 ==== 
 * signature: uint __thiscall FUN_0041f7a6(void * this, uint param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2)
 * body: 0041f7a6-0041f87c
 */

uint __thiscall
FUN_0041f7a6(void *this,uint param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  undefined1 uVar1;
  size_t sVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_2c [4];
  undefined4 local_28;
  undefined1 local_24 [16];
  uint local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a1a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00419550(local_24,s_PLAATJE_00461844,local_2c);
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            (param_2,&DAT_0047305c);
  sVar2 = FUN_0041f18c(this,param_1,(int)local_24,param_2);
  local_14 = CONCAT31(local_14._1_3_,sVar2 != 0);
  if (sVar2 != 0) {
    FUN_004084d0((int)param_2);
    FUN_00423b10((byte *)s__s__d____GetParagraphPicture___r_00461884);
    puVar6 = &local_28;
    pcVar3 = (char *)FUN_004084d0((int)param_2);
    uVar4 = FUN_0043e350(pcVar3,puVar6);
    if ((uVar4 & 0xff) == 0) {
      local_14 = local_14 & 0xffffff00;
    }
  }
  uVar1 = (undefined1)local_14;
  local_8 = 0xffffffff;
  uVar5 = FUN_00408490(local_24);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
}


