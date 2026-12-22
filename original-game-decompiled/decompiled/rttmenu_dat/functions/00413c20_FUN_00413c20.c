
/* ==== FUN_00413c20 @ 00413c20 ==== 
 * signature: undefined4 __stdcall FUN_00413c20(void)
 * body: 00413c20-00413cd0
 */

undefined4 FUN_00413c20(void)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00423b10((byte *)s_Loading_CDROM_screen_background_0045c20c);
  FUN_00417a12(1,(FILE *)s_mn18a_tga_0045c230);
  iVar1 = FUN_0041484e();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_0045c268);
  }
  FUN_00425440(0x452214);
  FUN_0041862c(1,0,0xaa,0x280,&DAT_0045c288);
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_00423b10((byte *)s_start_form_0045c28c);
  FUN_0041270c(0x45c180);
  FUN_00423b10((byte *)s_active_form_0045c298);
  FUN_00412048(0x45c1f0,'\x01');
  return 0;
}


