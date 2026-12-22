
/* ==== FUN_004278d0 @ 004278d0 ==== 
 * signature: undefined __stdcall FUN_004278d0(void)
 * body: 004278d0-00427956
 */

void FUN_004278d0(void)

{
  int iVar1;
  
  if (DAT_004afc39 != 0) {
    FUN_00483530((byte *)s_Stopping_all_sounds_004b0a78);
  }
  FUN_00483530((byte *)s_Clear_screen_on_exit_004b0a90);
  iVar1 = (**(code **)(*DAT_00530d6c + 0x60))(DAT_00530d6c);
  if (iVar1 == 0) {
    FUN_00484730(DAT_004afc69,0);
    FUN_004837c0();
    FUN_00484730(DAT_004afc69,0);
    FUN_004837c0();
  }
  FUN_00483530((byte *)s_Exit_fileio_004b0aa8);
  FUN_0048b490();
  FUN_004725a0(0x5006f0);
  FUN_00483530((byte *)s_Exit_xvga_lib_004b0ab8);
  FUN_00483620();
  return;
}


