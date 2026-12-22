
/* ==== FUN_00426d80 @ 00426d80 ==== 
 * signature: undefined __stdcall FUN_00426d80(void)
 * body: 00426d80-00426e11
 */

void FUN_00426d80(void)

{
  int iVar1;
  
  if (DAT_0048a8e1 != 0) {
    FUN_00461040(s_Stopping_all_sounds_0048b710);
  }
  FUN_00461040(s_Clear_screen_on_exit_0048b728);
  iVar1 = (**(code **)(*DAT_00505ce4 + 0x60))(DAT_00505ce4);
  if (iVar1 == 0) {
    FUN_00461f30(DAT_0048a911,0);
    FUN_00461290();
    FUN_00461f30(DAT_0048a911,0);
    FUN_00461290();
  }
  FUN_00461040(s_Exit_fileio_0048b740);
  FUN_00468c60();
  FUN_00461040(s_Exit_sound_lib_0048b750);
  FUN_0046b4b0();
  FUN_00461040(s_Exit_xvga_lib_0048b760);
  FUN_004610e0();
  return;
}


