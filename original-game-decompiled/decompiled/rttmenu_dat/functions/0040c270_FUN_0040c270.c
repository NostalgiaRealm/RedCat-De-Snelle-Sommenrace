
/* ==== FUN_0040c270 @ 0040c270 ==== 
 * signature: undefined4 __cdecl FUN_0040c270(char param_1)
 * body: 0040c270-0040c304
 */

undefined4 __cdecl FUN_0040c270(char param_1)

{
  int iVar1;
  
  if (param_1 != '\0') {
    iVar1 = FUN_00414308();
    if (iVar1 != 0) {
      FUN_00423d00((byte *)s__s__d___Could_not_load_config_00458f0c);
    }
  }
  FUN_00425440(0x452214);
  FUN_00423b10((byte *)s_start_form_00458f2c);
  FUN_0041270c(0x458488);
  FUN_00423b10((byte *)s_form_active_00458f38);
  FUN_0040c15a();
  FUN_004163a2(&DAT_0046dcf8,0,'\x01');
  FUN_004012d2(&DAT_0046e048,0x458278,'\0');
  FUN_0040132a(0x46e048);
  return 0;
}


