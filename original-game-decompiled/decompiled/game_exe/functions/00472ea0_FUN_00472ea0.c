
/* ==== FUN_00472ea0 @ 00472ea0 ==== 
 * signature: uint __cdecl FUN_00472ea0(int * param_1)
 * body: 00472ea0-00472ec0
 */

uint __cdecl FUN_00472ea0(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (-1 < iVar2 + -1) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    return (uint)bVar1;
  }
  uVar3 = FUN_004730f0(param_1);
  return uVar3;
}


