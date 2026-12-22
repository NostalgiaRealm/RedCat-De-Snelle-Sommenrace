
/* ==== FUN_0040f66c @ 0040f66c ==== 
 * signature: undefined4 __stdcall FUN_0040f66c(void)
 * body: 0040f66c-0040f6d8
 */

undefined4 FUN_0040f66c(void)

{
  int iVar1;
  
  FUN_004014f6((byte *)s_getting_screen_mode_info_0043310c);
  iVar1 = (**(code **)(*DAT_004383dc + 0x20))(DAT_004383dc,0,0,0,FUN_0040f5f3);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_get_mode_info_00433134);
  }
  FUN_004014f6((byte *)s_done_getting_screen_mode_info_00433164);
  return 0;
}


