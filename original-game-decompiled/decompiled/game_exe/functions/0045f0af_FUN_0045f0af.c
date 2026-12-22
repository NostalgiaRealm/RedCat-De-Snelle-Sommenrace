
/* ==== FUN_0045f0af @ 0045f0af ==== 
 * signature: undefined __thiscall FUN_0045f0af(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 0045f0af-0045f0e9
 */

void __thiscall FUN_0045f0af(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = this;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)((int)this + 0xcc);
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_0045f9f0(this,1);
  return;
}


