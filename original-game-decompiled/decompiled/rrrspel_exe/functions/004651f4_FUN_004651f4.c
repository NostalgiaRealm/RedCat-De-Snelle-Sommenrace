
/* ==== FUN_004651f4 @ 004651f4 ==== 
 * signature: undefined4 * __thiscall FUN_004651f4(void * this, void * param_1, void * param_2)
 * body: 004651f4-004652c1
 */

undefined4 * __thiscall FUN_004651f4(void *this,void *param_1,void *param_2)

{
  undefined4 *puVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0048200d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004650ea(this);
  local_8 = 0;
  *(undefined4 *)this = 1;
  *(undefined4 *)((int)this + 0xc) = 1;
  puVar1 = (undefined4 *)FUN_0045d750(param_1,0);
  *(undefined4 *)((int)this + 0x10) = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_1,1);
  *(undefined4 *)((int)this + 0x14) = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_1,2);
  *(undefined4 *)((int)this + 0x18) = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_2,0);
  *(undefined4 *)((int)this + 0x20) = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_2,1);
  *(undefined4 *)((int)this + 0x24) = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_2,2);
  *(undefined4 *)((int)this + 0x28) = *puVar1;
  *(undefined4 *)((int)this + 0x5c) = 1;
  ExceptionList = local_10;
  return this;
}


