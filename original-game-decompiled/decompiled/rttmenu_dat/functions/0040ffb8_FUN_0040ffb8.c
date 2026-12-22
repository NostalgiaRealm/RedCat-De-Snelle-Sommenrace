
/* ==== FUN_0040ffb8 @ 0040ffb8 ==== 
 * signature: undefined4 __cdecl FUN_0040ffb8(char param_1)
 * body: 0040ffb8-0041007c
 */

undefined4 __cdecl FUN_0040ffb8(char param_1)

{
  int iVar1;
  
  FUN_0040fed7();
  if (param_1 != '\0') {
    iVar1 = FUN_00414227();
    if (iVar1 != 0) {
      FUN_00423d00((byte *)s__s__d___Could_not_load_config_0045ac54);
    }
  }
  FUN_00425440(0x452214);
  FUN_00423b10((byte *)s_start_form_0045ac74);
  FUN_0041270c(0x45a940);
  FUN_00423b10((byte *)s_active_form_0045ac80);
  FUN_004163a2(&DAT_0046f4a8,0,'\x01');
  FUN_004027d0(0x452214,0xfffffffe,0);
  FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
  FUN_004027d0(0x452214,0,0);
  return 0;
}


