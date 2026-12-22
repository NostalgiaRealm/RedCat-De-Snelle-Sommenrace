
/* ==== FUN_0041ebe6 @ 0041ebe6 ==== 
 * signature: size_t __thiscall FUN_0041ebe6(void * this, int param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2)
 * body: 0041ebe6-0041ee3c
 */

size_t __thiscall
FUN_0041ebe6(void *this,int param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  int iVar1;
  size_t sVar2;
  uint local_cc [25];
  uint *local_68;
  undefined1 *local_64;
  uint *local_60;
  uint *local_5c;
  undefined4 local_58 [16];
  undefined4 local_18;
  undefined *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a0fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004201c0((int)this + 0x14);
  if ((iVar1 < param_1) || (param_1 < 1)) {
    FUN_004201c0((int)this + 0x14);
    FUN_00423b10((byte *)s__s__d____Invalid_paragraph__d_ra_00460ecc);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (param_2,&DAT_0047304c);
    sVar2 = 0;
  }
  else {
    FUN_00423b10((byte *)s__s__d____Getting_element_at__d_00460f40);
    FUN_0041af30((void *)((int)this + 0x14),local_58,param_1 + -1);
    local_8 = 0;
    FUN_00423b10((byte *)s__s__d____Got_element_at__d_00460f98);
    local_18 = 100;
    FUN_0043f300(local_cc,(uint *)&DAT_00460fb4);
    FUN_00423b10((byte *)s__s__d____Getting_html_caption_00460ff4);
    FUN_00439690(local_58,(LPSTR)local_cc,99);
    FUN_00423b10((byte *)s__s__d____Got_html_caption___s__0046104c);
    local_68 = local_cc;
    sVar2 = _strlen((char *)local_68);
    local_60 = (uint *)((int)local_68 + sVar2);
    local_14 = &DAT_0046106c;
    sVar2 = _strlen(&DAT_0046106c);
    local_64 = local_14 + sVar2;
    FUN_00423b10((byte *)s__s__d____Searching_for_<BR>_004610ac);
    local_5c = (uint *)FUN_0041bcf0((undefined1 *)local_68,(undefined1 *)local_60,local_14,local_64,
                                    FUN_0041adb0);
    FUN_00423b10((byte *)s__s__d____Done_searching_for_<BR>_00461104);
    if ((local_5c == local_60) || (local_5c < local_68)) {
      FUN_00423b10((byte *)s__s__d____Empty_004611b8);
    }
    else {
      FUN_00423b10((byte *)s__s__d____Match_points_at___s__00461160);
      *(char *)local_5c = '\0';
    }
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (param_2,(char *)local_68);
    sVar2 = _strlen((char *)local_68);
    local_8 = 0xffffffff;
    FUN_0041ade0(local_58);
  }
  ExceptionList = local_10;
  return sVar2;
}


