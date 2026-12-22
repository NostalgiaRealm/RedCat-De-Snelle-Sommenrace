
/* ==== FUN_00460237 @ 00460237 ==== 
 * signature: undefined4 * __thiscall FUN_00460237(void * this, int param_1)
 * body: 00460237-004602bf
 */

undefined4 * __thiscall FUN_00460237(void *this,int param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481e6f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045ffdb(this);
  local_8 = 0;
  *(undefined4 *)((int)this + 100) = 2;
  FUN_00452a80(this,param_1);
  FUN_00430d70(this,(undefined4 *)&DAT_0050cf80);
  FUN_00430db0(this,(undefined4 *)&DAT_0050cf80);
  FUN_00430d10((int)this);
  FUN_00421210((int)this);
  ExceptionList = local_10;
  return this;
}


