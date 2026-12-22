
/* ==== FUN_0046f1d0 @ 0046f1d0 ==== 
 * signature: uint __cdecl FUN_0046f1d0(int * param_1)
 * body: 0046f1d0-0046f1f0
 */

uint __cdecl FUN_0046f1d0(int *param_1)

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


