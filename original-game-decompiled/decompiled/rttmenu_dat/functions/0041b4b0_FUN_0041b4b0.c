
/* ==== FUN_0041b4b0 @ 0041b4b0 ==== 
 * signature: undefined4 * __thiscall FUN_0041b4b0(void * this, int param_1)
 * body: 0041b4b0-0041b5c6
 */

undefined4 * __thiscall FUN_0041b4b0(void *this,int param_1)

{
  int *local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449e0c;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)(param_1 + 4);
  }
  ExceptionList = &local_10;
  FUN_0041b640((void *)((int)this + 4),local_18);
  local_8 = 0;
  FUN_0041b680(this);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined ***)this = &PTR_FUN_0044c720;
  ExceptionList = local_10;
  return this;
}


