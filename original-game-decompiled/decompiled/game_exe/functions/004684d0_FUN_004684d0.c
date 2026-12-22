
/* ==== FUN_004684d0 @ 004684d0 ==== 
 * signature: undefined4 __stdcall FUN_004684d0(void)
 * body: 004684d0-00468527
 */

undefined4 FUN_004684d0(void)

{
  int iVar1;
  
  FUN_00461040(s_getting_screen_mode_info_0049bcfc);
  iVar1 = (**(code **)(*DAT_00505cc8 + 0x20))(DAT_00505cc8,0,0,0,FUN_00468480);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____could_not_get_mode_info_0049bccc);
  }
  FUN_00461040(s_done_getting_screen_mode_info_0049bcac);
  return 0;
}


