
/* ==== FUN_0046d780 @ 0046d780 ==== 
 * signature: byte * __cdecl FUN_0046d780(byte * param_1, byte * param_2)
 * body: 0046d780-0046d843
 */

byte * __cdecl FUN_0046d780(byte *param_1,byte *param_2)

{
  int *piVar1;
  byte local_304 [4];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00474230(param_2,local_304,local_100,local_200,local_300);
  FUN_00474190(param_1,&DAT_0051291c,&DAT_0051291c,local_200,local_300);
  FUN_004659d0(s_path__s_004a38a4);
  piVar1 = (int *)FUN_004721a0((LPCSTR)param_1,&DAT_004a38a0);
  if (piVar1 == (int *)0x0) {
    FUN_00474190(param_1,&DAT_00512a9c,DAT_00512a98,local_200,local_300);
    FUN_004659d0(s_failed_goto_path__s_004a3888);
    return param_1;
  }
  FUN_00471fa0(piVar1);
  return param_1;
}


