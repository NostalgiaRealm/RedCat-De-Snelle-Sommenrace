
/* ==== FUN_0040b119 @ 0040b119 ==== 
 * signature: undefined __cdecl FUN_0040b119(char param_1)
 * body: 0040b119-0040b1fa
 */

void __cdecl FUN_0040b119(char param_1)

{
  bool bVar1;
  int iVar2;
  int *extraout_ECX;
  
  FUN_00423b10((byte *)s_open_screen_004575c8);
  iVar2 = FUN_00417a12(1,(FILE *)s_mn04ap_tga_004575d8);
  if (iVar2 != 0) {
    FUN_00423d00((byte *)s__s__d___Unable_to_load_mn04an_tg_00457610);
  }
  FUN_00423b10((byte *)s_loaded_config_dbase_00457634);
  if (param_1 != '\0') {
    iVar2 = FUN_0041468c();
    if (iVar2 != 0) {
      FUN_00423d00((byte *)s__s__d___Could_not_load_config_00457678);
    }
  }
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_00423b10((byte *)s_start_form_00457698);
  FUN_0041270c(0x4563c0);
  FUN_00423b10((byte *)s_active_form_004576a4);
  bVar1 = FUN_00407f01();
  if (!bVar1) {
    FUN_00411dab(1,1,0x8f,2);
  }
  FUN_004122e9(DAT_0046db30,'\x01');
  return;
}


