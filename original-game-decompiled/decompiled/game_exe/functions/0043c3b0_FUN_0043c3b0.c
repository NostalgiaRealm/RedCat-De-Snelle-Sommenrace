
/* ==== FUN_0043c3b0 @ 0043c3b0 ==== 
 * signature: undefined4 * __thiscall FUN_0043c3b0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043c3b0-0043c3fc
 */

undefined4 * __thiscall
FUN_0043c3b0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0043bbb0(this);
  *(undefined4 *)((int)this + 0x5c) = param_1;
  *(undefined ***)this = &PTR_FUN_0047dc08;
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(undefined4 *)((int)this + 0x38) = 6;
  *(undefined4 *)((int)this + 100) = param_3;
  *(undefined4 *)((int)this + 0x68) = param_4;
  puVar2 = &DAT_0043f4d0;
  puVar3 = (undefined4 *)((int)this + 0x44);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x40) = 6;
  return this;
}


