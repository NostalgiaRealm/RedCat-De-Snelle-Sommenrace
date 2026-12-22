
/* ==== FUN_0041ea94 @ 0041ea94 ==== 
 * signature: undefined __fastcall FUN_0041ea94(int param_1)
 * body: 0041ea94-0041ebe5
 */

void __fastcall FUN_0041ea94(int param_1)

{
  uint uVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [4];
  undefined1 local_60 [16];
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  char local_44 [52];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a0e8;
  local_10 = ExceptionList;
  local_48 = 99;
  ExceptionList = &local_10;
  FUN_00420190((void *)(param_1 + 0x48));
  local_4c = 1;
  do {
    if (0x62 < local_4c) {
LAB_0041ebba:
      FUN_00423b10((byte *)s__s__d____There_are__d_chapters_00460e74);
      ExceptionList = local_10;
      return;
    }
    FUN_0043fed5(local_44,0x31,(byte *)s__s_d_s_00460d28);
    FUN_00423b10((byte *)s__s__d_____s_00460d68);
    uVar1 = FUN_0043e350(local_44,&local_50);
    if ((uVar1 & 0xff) == 0) {
      FUN_00423b10((byte *)s__s__d____Done_iterating_all_chap_00460db0);
      goto LAB_0041ebba;
    }
    FUN_00423b10((byte *)s__s__d____chapter__s_exists_00460e20);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    FUN_00419550(local_60,&DAT_00473048,local_64);
    local_8 = 0;
    FUN_00420160((void *)(param_1 + 0x48),local_60);
    local_8 = 0xffffffff;
    FUN_00408490(local_60);
    local_4c = local_4c + 1;
  } while( true );
}


