
/* ==== FUN_004402b0 @ 004402b0 ==== 
 * signature: undefined4 * __thiscall FUN_004402b0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004402b0-0044033d
 */

undefined4 * __thiscall
FUN_004402b0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481b3d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00440060(this);
  local_4 = 0;
  FUN_00441350((int *)((int)this + 0x10e));
  *(undefined ***)this = &PTR_FUN_00483c70;
  *(undefined4 *)((int)this + 0x5c) = param_1;
  *(undefined4 *)((int)this + 0x38) = 4;
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(undefined4 *)((int)this + 100) = param_3;
  *(undefined4 *)((int)this + 0x68) = param_4;
  puVar2 = &DAT_00443350;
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


