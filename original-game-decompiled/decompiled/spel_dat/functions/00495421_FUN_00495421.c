
/* ==== FUN_00495421 @ 00495421 ==== 
 * signature: uint __cdecl FUN_00495421(undefined4 * param_1)
 * body: 00495421-0049543a
 */

uint __cdecl FUN_00495421(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    bVar2 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    return (uint)bVar2;
  }
  uVar3 = FUN_004955e8(param_1);
  return uVar3;
}


