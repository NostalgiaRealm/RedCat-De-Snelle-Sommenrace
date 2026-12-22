
/* ==== FUN_00441280 @ 00441280 ==== 
 * signature: uint __cdecl FUN_00441280(undefined4 * param_1)
 * body: 00441280-00441299
 */

uint __cdecl FUN_00441280(undefined4 *param_1)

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
  uVar3 = FUN_00443b51(param_1);
  return uVar3;
}


