
/* ==== FUN_004602c0 @ 004602c0 ==== 
 * signature: undefined4 * __thiscall FUN_004602c0(void * this, uint * param_1)
 * body: 004602c0-00460351
 */

undefined4 * __thiscall FUN_004602c0(void *this,uint *param_1)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481e82;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045ffdb(this);
  local_8 = 0;
  iVar1 = FUN_0045721a(param_1);
  *(int *)((int)this + 0x60) = iVar1;
  *(undefined4 *)((int)this + 100) = 3;
  FUN_00452a80(this,*(int *)((int)this + 0x60));
  FUN_00430d70(this,(undefined4 *)&DAT_0050cf80);
  FUN_00430db0(this,(undefined4 *)&DAT_0050cf80);
  FUN_00421210((int)this);
  ExceptionList = local_10;
  return this;
}


