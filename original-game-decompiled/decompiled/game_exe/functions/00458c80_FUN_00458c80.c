
/* ==== FUN_00458c80 @ 00458c80 ==== 
 * signature: undefined4 * __thiscall FUN_00458c80(void * this, undefined4 * param_1)
 * body: 00458c80-00458ca6
 */

undefined4 * __thiscall FUN_00458c80(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)((int)this + 0x21c);
  puVar3 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


