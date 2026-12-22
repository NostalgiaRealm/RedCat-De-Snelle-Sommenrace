
/* ==== FUN_0045b7f9 @ 0045b7f9 ==== 
 * signature: undefined4 * __thiscall FUN_0045b7f9(void * this, uint * param_1)
 * body: 0045b7f9-0045b896
 */

undefined4 * __thiscall FUN_0045b7f9(void *this,uint *param_1)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c90c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045b63b(this);
  local_8 = 0;
  iVar1 = FUN_00452969(param_1);
  *(int *)((int)this + 0x60) = iVar1;
  *(undefined4 *)((int)this + 100) = 2;
  FUN_0044e340(this,*(int *)((int)this + 0x60));
  FUN_00430440(this,(undefined4 *)&DAT_00505618);
  FUN_00430480(this,(undefined4 *)&DAT_00505618);
  FUN_004303e0((int)this);
  FUN_00420cf0((int)this);
  ExceptionList = local_10;
  return this;
}


