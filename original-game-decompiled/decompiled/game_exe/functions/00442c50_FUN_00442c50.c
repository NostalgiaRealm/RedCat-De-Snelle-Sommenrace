
/* ==== FUN_00442c50 @ 00442c50 ==== 
 * signature: int __cdecl FUN_00442c50(int param_1, int param_2)
 * body: 00442c50-00442c7c
 */

int __cdecl FUN_00442c50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - param_2 >> 0x1f;
  iVar1 = (param_1 - param_2 ^ uVar2) - uVar2;
  if (DAT_004e03cc / 2 < iVar1) {
    return DAT_004e03cc - iVar1;
  }
  return iVar1;
}


