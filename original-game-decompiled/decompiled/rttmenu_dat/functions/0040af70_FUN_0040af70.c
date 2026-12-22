
/* ==== FUN_0040af70 @ 0040af70 ==== 
 * signature: undefined4 __stdcall FUN_0040af70(void)
 * body: 0040af70-0040aff4
 */

undefined4 FUN_0040af70(void)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00423b10((byte *)s_Loading_inet_screen_background_00456244);
  FUN_00417a12(1,(FILE *)s_mn05a_tga_00456264);
  iVar1 = FUN_0041476d();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_0045629c);
  }
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_00423b10((byte *)s_start_form_004562bc);
  FUN_0041270c(0x4561d0);
  FUN_00423b10((byte *)s_active_form_004562c8);
  FUN_00412048(0x456228,'\x01');
  return 0;
}


