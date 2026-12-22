
/* ==== FUN_004081e7 @ 004081e7 ==== 
 * signature: undefined __stdcall FUN_004081e7(void)
 * body: 004081e7-00408417
 */

void FUN_004081e7(void)

{
  size_t sVar1;
  int iVar2;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *in_stack_fffff3e8;
  CHAR local_c14 [7];
  undefined1 local_c0d;
  int local_c0c;
  byte local_c08 [1023];
  undefined1 local_809;
  char local_808 [1023];
  undefined1 local_409;
  int local_408;
  char local_404 [1023];
  undefined1 local_5;
  
  local_408 = 0;
  local_c0d = 0;
  local_809 = 0;
  local_409 = 0;
  local_5 = 0;
  FUN_0042bd50(PTR_s_RedCat_ini_00455730);
  local_c0c = 0;
  do {
    if (0x1f < local_c0c) {
      DAT_0046db00 = local_408;
      return;
    }
    FUN_0043fed5(local_c14,7,&DAT_00455578);
    FUN_0042bf60(s_GAMELIST_0045557c,local_c14,(LPSTR)local_c08,0x400);
    sVar1 = _strlen((char *)local_c08);
    if (sVar1 == 0) {
      if (DAT_00454f54 <= local_408) {
        DAT_0046db00 = local_408;
        return;
      }
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                 (&DAT_0046d900 + local_408 * 0x10),(&PTR_DAT_00454f40)[local_408]);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                 (&DAT_0046d700 + local_408 * 0x10),(&PTR_s_De_Toffe_Tijdreis_00454f2c)[local_408]);
      FUN_00423b10((byte *)s_Adding_def_game___s___title______0045562c);
      local_408 = local_408 + 1;
    }
    else {
      iVar2 = FUN_0042bfb0(local_c08,(uint *)0x0);
      if (iVar2 != 2) {
        FUN_00423d00((byte *)s__s__d___Section__GAMELIST__in____004555b8);
      }
      FUN_0042c160(0,local_808,(char *)0x3ff,(size_t)in_stack_fffff3e8);
      FUN_0042c160(1,local_404,(char *)0x3ff,(size_t)in_stack_fffff3e8);
      FUN_00423b10((byte *)s_Adding_New_game___s___title______00455604);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                 (&DAT_0046d900 + local_408 * 0x10),local_808);
      in_stack_fffff3e8 =
           (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
           (&DAT_0046d700 + local_408 * 0x10);
      local_408 = local_408 + 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (in_stack_fffff3e8,local_404);
    }
    local_c0c = local_c0c + 1;
  } while( true );
}


