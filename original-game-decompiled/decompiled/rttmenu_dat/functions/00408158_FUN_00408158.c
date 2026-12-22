
/* ==== FUN_00408158 @ 00408158 ==== 
 * signature: undefined __cdecl FUN_00408158(uint * param_1, DWORD param_2)
 * body: 00408158-004081e6
 */

void __cdecl FUN_00408158(uint *param_1,DWORD param_2)

{
  size_t sVar1;
  
  FUN_0040737b((&DAT_0046f920)[DAT_00472088 * 0x44],(LPSTR)param_1,param_2);
  FUN_00423b10((byte *)s_GAME_current_path___s_00455538);
  sVar1 = _strlen((char *)param_1);
  if (*(char *)((int)param_1 + (sVar1 - 1)) != '\\') {
    *(undefined1 *)((int)param_1 + sVar1) = 0x5c;
    *(undefined1 *)((int)param_1 + sVar1 + 1) = 0;
  }
  FUN_0043f310(param_1,(uint *)s_settings_ini_00455550);
  FUN_00423b10((byte *)s_GAME_current_path___s_00455560);
  return;
}


