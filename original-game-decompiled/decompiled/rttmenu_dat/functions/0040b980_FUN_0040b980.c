
/* ==== FUN_0040b980 @ 0040b980 ==== 
 * signature: undefined4 __stdcall FUN_0040b980(void)
 * body: 0040b980-0040ba30
 */

undefined4 FUN_0040b980(void)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00423b10((byte *)s_Loading_option_screen_background_0045787c);
  FUN_00417a12(1,(FILE *)s_mn17a_tga_004578a0);
  FUN_00425440(0x452214);
  FUN_0041862c(1,0,0xae,0x280,&DAT_004578ac);
  iVar1 = FUN_004145ab();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_004578dc);
  }
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_00423b10((byte *)s_start_form_004578fc);
  FUN_0041270c(0x4577f0);
  FUN_00423b10((byte *)s_active_form_00457908);
  FUN_00412048(0x457860,'\x01');
  return 0;
}


