
/* ==== FUN_00411070 @ 00411070 ==== 
 * signature: undefined4 __stdcall FUN_00411070(void)
 * body: 00411070-00411120
 */

undefined4 FUN_00411070(void)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00423b10((byte *)s_Loading_option_screen_background_0045b014);
  FUN_00417a12(1,(FILE *)s_mn16a_tga_0045b038);
  FUN_00425440(0x452214);
  FUN_0041862c(1,0,0xae,0x280,&DAT_0045b044);
  iVar1 = FUN_004144ca();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_0045b074);
  }
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_00423b10((byte *)s_start_form_0045b094);
  FUN_0041270c(0x45af88);
  FUN_00423b10((byte *)s_active_form_0045b0a0);
  FUN_00412048(0x45aff8,'\x01');
  return 0;
}


