
/* ==== FUN_0040bcce @ 0040bcce ==== 
 * signature: undefined4 __stdcall FUN_0040bcce(void)
 * body: 0040bcce-0040bd62
 */

undefined4 FUN_0040bcce(void)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00423b10((byte *)s_Loading_player_screen_background_00458144);
  FUN_00417a12(1,(FILE *)s_mn03a_tga_00458168);
  FUN_00425440(0x452180);
  iVar1 = FUN_00413f84();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_004581a4);
  }
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_00423b10((byte *)s_start_form_004581c4);
  FUN_0041270c(0x457e30);
  FUN_00423b10((byte *)s_active_form_004581d0);
  FUN_00412048(0x458050,'\x01');
  return 0;
}


