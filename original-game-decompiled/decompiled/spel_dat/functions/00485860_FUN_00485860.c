
/* ==== FUN_00485860 @ 00485860 ==== 
 * signature: undefined4 __stdcall FUN_00485860(void)
 * body: 00485860-0048591f
 */

undefined4 FUN_00485860(void)

{
  int iVar1;
  
  if (DAT_00535d14 == 0) {
    DAT_00535d10 = LocalAlloc(0x40,0x400);
    if (DAT_00535d10 == (HLOCAL)0x0) {
      FUN_00483730((byte *)s__s__d____error_not_enough_memory_004c6094);
    }
    if (8 < DAT_004c4d60) {
      FUN_00483530((byte *)s__s__d____16_bit_screen_mode__>_i_004c6064);
      DAT_00535d18 = 1;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00530d4c + 0x14))(DAT_00530d4c,0x44,DAT_00535d10,&DAT_00535d0c,0);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____could_not_create_a_pale_004c6038);
    }
    DAT_00535d14 = 1;
    FUN_00485920(0);
    FUN_00485920(1);
    FUN_00485920(2);
  }
  return 0;
}


