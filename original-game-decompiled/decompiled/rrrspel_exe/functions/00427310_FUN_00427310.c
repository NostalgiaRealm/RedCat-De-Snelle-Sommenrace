
/* ==== FUN_00427310 @ 00427310 ==== 
 * signature: undefined __stdcall FUN_00427310(void)
 * body: 00427310-004273a1
 */

void FUN_00427310(void)

{
  int iVar1;
  
  if (DAT_004919b1 != 0) {
    FUN_004659d0(s_Stopping_all_sounds_004927e4);
  }
  FUN_004659d0(s_Clear_screen_on_exit_004927fc);
  iVar1 = (**(code **)(*DAT_0050d65c + 0x60))(DAT_0050d65c);
  if (iVar1 == 0) {
    FUN_004668c0(DAT_004919e1,0);
    FUN_00465c20();
    FUN_004668c0(DAT_004919e1,0);
    FUN_00465c20();
  }
  FUN_004659d0(s_Exit_fileio_00492814);
  FUN_0046d5f0();
  FUN_004659d0(s_Exit_sound_lib_00492824);
  FUN_0046fe40();
  FUN_004659d0(s_Exit_xvga_lib_00492834);
  FUN_00465a70();
  return;
}


