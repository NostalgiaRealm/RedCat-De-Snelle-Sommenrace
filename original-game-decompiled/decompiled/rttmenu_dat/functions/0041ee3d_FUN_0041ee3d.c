
/* ==== FUN_0041ee3d @ 0041ee3d ==== 
 * signature: size_t __thiscall FUN_0041ee3d(void * this, int param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2)
 * body: 0041ee3d-0041f18b
 */

size_t __thiscall
FUN_0041ee3d(void *this,int param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  int iVar1;
  size_t sVar2;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar3;
  char *_Str;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 *puVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4d0 [4];
  undefined1 local_4cc [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4bc [4];
  undefined1 local_4b8 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4a8 [4];
  undefined1 local_4a4 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_494 [4];
  undefined1 local_490 [16];
  uint local_480;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_47c [4];
  CHAR local_478 [1024];
  char *local_78;
  undefined1 *local_74;
  undefined1 local_70 [16];
  char *local_60;
  char *local_5c;
  undefined4 local_58 [16];
  undefined4 local_18;
  undefined *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a147;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004201c0((int)this + 0x14);
  if ((iVar1 < param_1) || (param_1 < 1)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (param_2,&DAT_00473050);
    FUN_004201c0((int)this + 0x14);
    FUN_00423b10((byte *)s__s__d____Invalid_paragraph__d_ra_00461200);
    sVar2 = 0;
  }
  else {
    FUN_00423b10((byte *)s__s__d____Getting_element_at__d_00461274);
    FUN_0041af30((void *)((int)this + 0x14),local_58,param_1 + -1);
    local_8 = 0;
    FUN_00423b10((byte *)s__s__d____Got_element_at__d_004612cc);
    local_18 = 0x400;
    FUN_0043fed5(local_478,0x400,&DAT_004612f0);
    FUN_00423b10((byte *)s__s__d____Getting_html_caption_0046132c);
    FUN_00439690(local_58,local_478,0x3ff);
    FUN_00423b10((byte *)s__s__d____Got_html_caption_00461384);
    local_78 = local_478;
    sVar2 = _strlen(local_78);
    local_60 = local_78 + sVar2;
    local_14 = &DAT_004613a0;
    sVar2 = _strlen(&DAT_004613a0);
    local_74 = local_14 + sVar2;
    local_5c = (char *)FUN_0041bcf0(local_78,local_60,local_14,local_74,FUN_0041adb0);
    if ((local_5c == local_60) || (local_5c < local_78)) {
      local_78 = local_478;
    }
    else {
      local_78 = local_5c + ((int)local_74 - (int)local_14);
    }
    FUN_00419550(local_70,local_78,local_47c);
    local_8._0_1_ = 1;
    FUN_00419550(local_490,s_<img_src__ong_gif_>_004613a8,local_494);
    local_8._0_1_ = 2;
    FUN_00419550(local_4a4,s_<ONG>_004613bc,local_4a8);
    local_8._0_1_ = 3;
    puVar7 = local_70;
    cVar6 = '\0';
    puVar5 = local_490;
    puVar4 = local_4a4;
    pbVar3 = FUN_00419550(local_4b8,local_78,local_4bc);
    local_8._0_1_ = 4;
    iVar1 = FUN_00439b10((int)pbVar3,(int)puVar4,(int)puVar5,cVar6,puVar7);
    local_480 = CONCAT31(local_480._1_3_,'\x01' - (iVar1 != 0));
    local_8._0_1_ = 3;
    FUN_00408490(local_4b8);
    local_8._0_1_ = 2;
    FUN_00408490(local_4a4);
    local_8._0_1_ = 1;
    FUN_00408490(local_490);
    if ((local_480 & 0xff) == 0) {
      FUN_0041e210(param_2,local_70);
    }
    else {
      pbVar3 = FUN_00419550(local_4cc,local_78,local_4d0);
      local_8._0_1_ = 5;
      FUN_0041e210(param_2,pbVar3);
      local_8._0_1_ = 1;
      FUN_00408490(local_4cc);
    }
    _Str = (char *)FUN_004084d0((int)param_2);
    sVar2 = _strlen(_Str);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00408490(local_70);
    local_8 = 0xffffffff;
    FUN_0041ade0(local_58);
  }
  ExceptionList = local_10;
  return sVar2;
}


