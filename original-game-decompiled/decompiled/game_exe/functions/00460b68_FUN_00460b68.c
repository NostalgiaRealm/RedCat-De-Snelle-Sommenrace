
/* ==== FUN_00460b68 @ 00460b68 ==== 
 * signature: undefined4 * __thiscall FUN_00460b68(void * this, void * param_1, void * param_2)
 * body: 00460b68-00460c35
 */

undefined4 * __thiscall FUN_00460b68(void *this,void *param_1,void *param_2)

{
  undefined4 *puVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047cae3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0046087a(this);
  local_8 = 0;
  *(undefined4 *)this = 4;
  *(undefined4 *)((int)this + 0xc) = 3;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,0);
  *(undefined4 *)((int)this + 0x10) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,1);
  *(undefined4 *)((int)this + 0x14) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,2);
  *(undefined4 *)((int)this + 0x18) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_2,0);
  *(undefined4 *)((int)this + 0x2c) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_2,1);
  *(undefined4 *)((int)this + 0x30) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_2,2);
  *(undefined4 *)((int)this + 0x34) = *puVar1;
  *(undefined4 *)((int)this + 0x5c) = 1;
  ExceptionList = local_10;
  return this;
}


