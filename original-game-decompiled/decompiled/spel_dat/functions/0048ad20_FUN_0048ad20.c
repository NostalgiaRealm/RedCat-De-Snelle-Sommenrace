
/* ==== FUN_0048ad20 @ 0048ad20 ==== 
 * signature: undefined4 __stdcall FUN_0048ad20(void)
 * body: 0048ad20-0048ad74
 */

undefined4 FUN_0048ad20(void)

{
  int iVar1;
  
  FUN_00483530((byte *)s_getting_screen_mode_info_004c7098);
  iVar1 = (**(code **)(*DAT_00530d4c + 0x20))(DAT_00530d4c,0,0,0,FUN_0048acd0);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s__s__d____could_not_get_mode_info_004c7068);
  }
  FUN_00483530((byte *)s_done_getting_screen_mode_info_004c7048);
  return 0;
}


