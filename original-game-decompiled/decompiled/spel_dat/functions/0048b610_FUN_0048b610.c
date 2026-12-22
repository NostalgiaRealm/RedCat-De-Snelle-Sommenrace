
/* ==== FUN_0048b610 @ 0048b610 ==== 
 * signature: byte * __cdecl FUN_0048b610(byte * param_1, byte * param_2)
 * body: 0048b610-0048b6c7
 */

byte * __cdecl FUN_0048b610(byte *param_1,byte *param_2)

{
  FILE *pFVar1;
  byte local_304 [4];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00491662(param_2,local_304,local_100,local_200,local_300);
  FUN_004915d1(param_1,&DAT_00508a68,&DAT_00508a68,local_200,local_300);
  FUN_00483530((byte *)s_path__s_004c7558);
  pFVar1 = (FILE *)FUN_004906d1((LPCSTR)param_1,&DAT_004c7554);
  if (pFVar1 == (FILE *)0x0) {
    FUN_004915d1(param_1,&DAT_005361b0,DAT_005361ac,local_200,local_300);
    FUN_00483530((byte *)s_failed_goto_path__s_004c753c);
    return param_1;
  }
  FUN_00490551(pFVar1);
  return param_1;
}


