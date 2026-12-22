
/* ==== FUN_0046ce60 @ 0046ce60 ==== 
 * signature: undefined4 __stdcall FUN_0046ce60(void)
 * body: 0046ce60-0046ceb7
 */

undefined4 FUN_0046ce60(void)

{
  int iVar1;
  
  FUN_004659d0(s_getting_screen_mode_info_004a33b4);
  iVar1 = (**(code **)(*DAT_0050d640 + 0x20))(DAT_0050d640,0,0,0,FUN_0046ce10);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____could_not_get_mode_info_004a3384);
  }
  FUN_004659d0(s_done_getting_screen_mode_info_004a3364);
  return 0;
}


