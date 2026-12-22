
/* ==== FUN_0043c710 @ 0043c710 ==== 
 * signature: undefined4 * __thiscall FUN_0043c710(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043c710-0043c79d
 */

undefined4 * __thiscall
FUN_0043c710(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c5dd;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043c4c0(this);
  local_4 = 0;
  FUN_0043d7b0((int *)((int)this + 0x10e));
  *(undefined ***)this = &PTR_FUN_0047dc58;
  *(undefined4 *)((int)this + 0x5c) = param_1;
  *(undefined4 *)((int)this + 0x38) = 4;
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(undefined4 *)((int)this + 100) = param_3;
  *(undefined4 *)((int)this + 0x68) = param_4;
  puVar2 = &DAT_0043f7b0;
  puVar3 = (undefined4 *)((int)this + 0x44);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x40) = 5;
  ExceptionList = local_c;
  return this;
}


