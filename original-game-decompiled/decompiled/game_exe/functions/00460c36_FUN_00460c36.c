
/* ==== FUN_00460c36 @ 00460c36 ==== 
 * signature: undefined4 * __thiscall FUN_00460c36(void * this, void * param_1, void * param_2)
 * body: 00460c36-00460d03
 */

undefined4 * __thiscall FUN_00460c36(void *this,void *param_1,void *param_2)

{
  undefined4 *puVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047caf6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0046087a(this);
  local_8 = 0;
  *(undefined4 *)this = 3;
  *(undefined4 *)((int)this + 0xc) = 4;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,0);
  *(undefined4 *)((int)this + 0x10) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,1);
  *(undefined4 *)((int)this + 0x14) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,2);
  *(undefined4 *)((int)this + 0x18) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_2,0);
  *(undefined4 *)((int)this + 0x20) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_2,1);
  *(undefined4 *)((int)this + 0x24) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_2,2);
  *(undefined4 *)((int)this + 0x28) = *puVar1;
  *(undefined4 *)((int)this + 0x5c) = 1;
  ExceptionList = local_10;
  return this;
}


