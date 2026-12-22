
/* ==== FUN_0042ff50 @ 0042ff50 ==== 
 * signature: undefined4 __stdcall FUN_0042ff50(void)
 * body: 0042ff50-0042ffa4
 */

undefined4 FUN_0042ff50(void)

{
  int iVar1;
  
  FUN_00423b10((byte *)s_getting_screen_mode_info_00467f4c);
  iVar1 = (**(code **)(*DAT_0047348c + 0x20))(DAT_0047348c,0,0,0,FUN_0042ff00);
  if (iVar1 != 0) {
    FUN_00423f50(iVar1);
    FUN_00423d00((byte *)s__s__d____could_not_get_mode_info_00467f1c);
  }
  FUN_00423b10((byte *)s_done_getting_screen_mode_info_00467efc);
  return 0;
}


