
/* ==== FUN_004563af @ 004563af ==== 
 * signature: uint * __cdecl FUN_004563af(uint * param_1, uint param_2)
 * body: 004563af-00456421
 */

uint * __cdecl FUN_004563af(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if (DAT_0047db1c == 0) {
    puVar2 = FUN_0044f5c0(param_1,(char)param_2);
    return puVar2;
  }
  while( true ) {
    uVar1 = (ushort)(byte)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_0047dc20 + uVar1 + 1) & 4) == 0) {
      puVar2 = param_1;
      if (param_2 == uVar1) break;
    }
    else {
      puVar2 = (uint *)((int)param_1 + 1);
      if (*(byte *)((int)param_1 + 1) == 0) {
        return (uint *)0x0;
      }
      if (param_2 == CONCAT11((byte)*param_1,*(byte *)((int)param_1 + 1))) {
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar2 + 1);
  }
  return (uint *)(~-(uint)(param_2 != uVar1) & (uint)param_1);
}


