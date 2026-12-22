
/* ==== FUN_0042e1e0 @ 0042e1e0 ==== 
 * signature: byte * __cdecl FUN_0042e1e0(byte * param_1, byte * param_2)
 * body: 0042e1e0-0042e297
 */

byte * __cdecl FUN_0042e1e0(byte *param_1,byte *param_2)

{
  FILE *pFVar1;
  byte local_304 [4];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00440583(param_2,local_304,local_100,local_200,local_300);
  FUN_004407e2(param_1,&DAT_004734f4,&DAT_004734f4,local_200,local_300);
  FUN_00423b10((byte *)s_path__s_004675f4);
  pFVar1 = (FILE *)FUN_004409f3((LPCSTR)param_1,&DAT_004675f0);
  if (pFVar1 == (FILE *)0x0) {
    FUN_004407e2(param_1,&DAT_00482a78,DAT_00482a74,local_200,local_300);
    FUN_00423b10((byte *)s_failed_goto_path__s_004675d8);
    return param_1;
  }
  FUN_00440873(pFVar1);
  return param_1;
}


