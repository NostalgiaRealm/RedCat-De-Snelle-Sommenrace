
/* ==== FUN_0047b950 @ 0047b950 ==== 
 * signature: uint * __cdecl FUN_0047b950(uint * param_1, uint param_2)
 * body: 0047b950-0047b9fa
 */

uint * __cdecl FUN_0047b950(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (DAT_00515fc8 == 0) {
    puVar1 = FUN_0046e760(param_1,(char)param_2);
    return puVar1;
  }
  uVar2 = (uint)(ushort)(byte)*param_1;
  if ((byte)*param_1 == 0) {
LAB_0047b9e7:
    return (uint *)((param_2 != uVar2) - 1 & (uint)param_1);
  }
  do {
    if ((*(byte *)((int)&DAT_00515dc0 + uVar2 + 1) & 4) == 0) {
      puVar1 = param_1;
      if (param_2 == uVar2) goto LAB_0047b9e7;
    }
    else {
      puVar1 = (uint *)((int)param_1 + 1);
      if (*(byte *)((int)param_1 + 1) == 0) {
        return (uint *)0x0;
      }
      if (param_2 == (uVar2 << 8 | (uint)*(byte *)((int)param_1 + 1))) {
        return param_1;
      }
    }
    uVar2 = (uint)(ushort)*(byte *)((int)puVar1 + 1);
    param_1 = (uint *)((int)puVar1 + 1);
    if (*(byte *)((int)puVar1 + 1) == 0) {
      return (uint *)((param_2 != 0) - 1 & (uint)param_1);
    }
  } while( true );
}


