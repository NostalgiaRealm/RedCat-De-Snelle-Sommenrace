
/* ==== FUN_00476430 @ 00476430 ==== 
 * signature: int __cdecl FUN_00476430(byte * param_1, byte * param_2, LPWSTR param_3)
 * body: 00476430-0047646a
 */

int __cdecl FUN_00476430(byte *param_1,byte *param_2,LPWSTR param_3)

{
  int iVar1;
  
  if (param_3 == (LPWSTR)0x0) {
    return 0;
  }
  iVar1 = FUN_00479c80(DAT_00515fcc,1,param_1,param_3,param_2,(int)param_3,DAT_00515fc8);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


