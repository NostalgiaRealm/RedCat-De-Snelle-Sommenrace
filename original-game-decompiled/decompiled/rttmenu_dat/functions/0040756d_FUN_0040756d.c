
/* ==== FUN_0040756d @ 0040756d ==== 
 * signature: undefined1 * __cdecl FUN_0040756d(int param_1, undefined4 param_2, undefined1 * param_3, int param_4)
 * body: 0040756d-004075fc
 */

undefined1 * __cdecl FUN_0040756d(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  CHAR local_50 [56];
  CHAR local_18 [20];
  
  FUN_004084d0((int)(&DAT_0046d900 + (&DAT_0046f920)[param_1 * 0x44] * 0x10));
  FUN_0043fed5(local_18,0x14,(byte *)s__sspel_0045519c);
  FUN_0042bf60(s_GAMES_004551a4,local_18,local_50,0x37);
  FUN_004084d0((int)(&DAT_0046d900 + (&DAT_0046f920)[param_1 * 0x44] * 0x10));
  FUN_0043fed5(param_3,param_4,(byte *)s__s_sData__s_004551ac);
  return param_3;
}


