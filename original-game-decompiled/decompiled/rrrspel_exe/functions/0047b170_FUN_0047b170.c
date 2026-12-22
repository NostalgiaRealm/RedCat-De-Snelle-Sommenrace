
/* ==== FUN_0047b170 @ 0047b170 ==== 
 * signature: int __cdecl FUN_0047b170(byte * param_1, byte * param_2, LPWSTR param_3)
 * body: 0047b170-0047b1aa
 */

int __cdecl FUN_0047b170(byte *param_1,byte *param_2,LPWSTR param_3)

{
  int iVar1;
  
  if (param_3 == (LPWSTR)0x0) {
    return 0;
  }
  iVar1 = FUN_0047e650(DAT_0051d944,1,param_1,param_3,param_2,(int)param_3,DAT_0051d940);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


