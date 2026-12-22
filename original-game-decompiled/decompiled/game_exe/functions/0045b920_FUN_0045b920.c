
/* ==== FUN_0045b920 @ 0045b920 ==== 
 * signature: undefined4 * __thiscall FUN_0045b920(void * this, uint * param_1)
 * body: 0045b920-0045b9b1
 */

undefined4 * __thiscall FUN_0045b920(void *this,uint *param_1)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c932;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045b63b(this);
  local_8 = 0;
  iVar1 = FUN_00452969(param_1);
  *(int *)((int)this + 0x60) = iVar1;
  *(undefined4 *)((int)this + 100) = 3;
  FUN_0044e340(this,*(int *)((int)this + 0x60));
  FUN_00430440(this,(undefined4 *)&DAT_00505618);
  FUN_00430480(this,(undefined4 *)&DAT_00505618);
  FUN_00420cf0((int)this);
  ExceptionList = local_10;
  return this;
}


