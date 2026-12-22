
/* ==== FUN_00468df0 @ 00468df0 ==== 
 * signature: byte * __cdecl FUN_00468df0(byte * param_1, byte * param_2)
 * body: 00468df0-00468eb3
 */

byte * __cdecl FUN_00468df0(byte *param_1,byte *param_2)

{
  int *piVar1;
  byte local_304 [4];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_0046f510(param_2,local_304,local_100,local_200,local_300);
  FUN_0046f470(param_1,&DAT_0050afa4,&DAT_0050afa4,local_200,local_300);
  FUN_00461040(s_path__s_0049c1ec);
  piVar1 = (int *)FUN_0046d830((LPCSTR)param_1,&DAT_0049c1e8);
  if (piVar1 == (int *)0x0) {
    FUN_0046f470(param_1,&DAT_0050b124,DAT_0050b120,local_200,local_300);
    FUN_00461040(s_failed_goto_path__s_0049c1d0);
    return param_1;
  }
  FUN_0046d630(piVar1);
  return param_1;
}


