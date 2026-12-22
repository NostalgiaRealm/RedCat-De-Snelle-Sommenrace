
/* ==== FUN_00431f00 @ 00431f00 ==== 
 * signature: undefined4 * __thiscall FUN_00431f00(void * this, undefined4 param_1)
 * body: 00431f00-00431f9f
 */

undefined4 * __thiscall FUN_00431f00(void *this,undefined4 param_1)

{
  undefined1 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049d7da;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 4) = (undefined1)param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined ***)this = &PTR_FUN_004a05b8;
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  local_4 = 0;
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_004a05a8;
  puVar1 = operator_new(0x10);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(puVar1 + 4) = 0;
    *puVar1 = (undefined1)param_1;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
  }
  *(undefined1 **)((int)this + 0x3c) = puVar1;
  *(undefined4 *)((int)this + 0x40) = param_1;
  ExceptionList = local_c;
  return this;
}


