
/* ==== FUN_0045b897 @ 0045b897 ==== 
 * signature: undefined4 * __thiscall FUN_0045b897(void * this, int param_1)
 * body: 0045b897-0045b91f
 */

undefined4 * __thiscall FUN_0045b897(void *this,int param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c91f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045b63b(this);
  local_8 = 0;
  *(undefined4 *)((int)this + 100) = 2;
  FUN_0044e340(this,param_1);
  FUN_00430440(this,(undefined4 *)&DAT_00505618);
  FUN_00430480(this,(undefined4 *)&DAT_00505618);
  FUN_004303e0((int)this);
  FUN_00420cf0((int)this);
  ExceptionList = local_10;
  return this;
}


