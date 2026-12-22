
/* ==== FUN_0043fdd0 @ 0043fdd0 ==== 
 * signature: undefined4 * __thiscall FUN_0043fdd0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043fdd0-0043fe22
 */

undefined4 * __thiscall
FUN_0043fdd0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0043f750(this);
  *(undefined ***)this = &PTR_FUN_00483bf8;
  *(undefined4 *)((int)this + 0x5c) = param_1;
  *(undefined4 *)((int)this + 0x38) = 2;
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(undefined4 *)((int)this + 100) = param_3;
  *(undefined4 *)((int)this + 0x68) = param_4;
  puVar2 = &DAT_00443070;
  puVar3 = (undefined4 *)((int)this + 0x44);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x40) = 6;
  return this;
}


