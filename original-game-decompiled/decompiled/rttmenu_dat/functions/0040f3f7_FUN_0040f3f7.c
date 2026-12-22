
/* ==== FUN_0040f3f7 @ 0040f3f7 ==== 
 * signature: undefined4 __stdcall FUN_0040f3f7(void)
 * body: 0040f3f7-0040f4d8
 */

undefined4 FUN_0040f3f7(void)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00423b10((byte *)s_Loading_score_screen_background_0045a7a8);
  FUN_0040ed8e();
  iVar1 = FUN_00414146();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_0045a7f8);
  }
  FUN_00425440(0x452214);
  FUN_00426200();
  FUN_00423b10((byte *)s_start_form_0045a818);
  FUN_0041270c(0x45a400);
  FUN_00423b10((byte *)s_active_form_0045a824);
  FUN_004163a2(&DAT_0046ee20,0,'\x01');
  FUN_004027d0(0x452214,0xfffffffe,0);
  FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
  FUN_004027d0(0x452214,0,0);
  FUN_00426260(extraout_ECX);
  FUN_00412048(0x45a600,'\x01');
  FUN_0040ee71();
  return 0;
}


