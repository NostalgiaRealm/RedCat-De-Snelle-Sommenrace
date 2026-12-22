
/* ==== FUN_0040737b @ 0040737b ==== 
 * signature: LPSTR __cdecl FUN_0040737b(int param_1, LPSTR param_2, DWORD param_3)
 * body: 0040737b-00407436
 */

LPSTR __cdecl FUN_0040737b(int param_1,LPSTR param_2,DWORD param_3)

{
  CHAR local_18 [20];
  
  if ((param_1 < 0) || (DAT_0046db00 <= param_1)) {
    *param_2 = '\0';
  }
  else {
    FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    FUN_0043fed5(local_18,0x14,&DAT_004550b0);
    FUN_0042bd50(PTR_s_RedCat_ini_00455730);
    FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    FUN_0043f2ae(local_18,&DAT_004550b8);
    FUN_0042bf60(s_GAMES_004550c0,local_18,param_2,param_3);
    FUN_00423b10((byte *)s____in_key__s__game_path____s_004550c8);
  }
  return param_2;
}


