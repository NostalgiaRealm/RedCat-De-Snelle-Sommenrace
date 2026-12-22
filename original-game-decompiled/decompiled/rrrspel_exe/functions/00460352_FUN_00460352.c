
/* ==== FUN_00460352 @ 00460352 ==== 
 * signature: undefined4 * __thiscall FUN_00460352(void * this, int param_1)
 * body: 00460352-004603ce
 */

undefined4 * __thiscall FUN_00460352(void *this,int param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481e95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045ffdb(this);
  local_8 = 0;
  *(undefined4 *)((int)this + 100) = 3;
  FUN_00452a80(this,param_1);
  FUN_00430d70(this,(undefined4 *)&DAT_0050cf80);
  FUN_00430db0(this,(undefined4 *)&DAT_0050cf80);
  FUN_00421210((int)this);
  ExceptionList = local_10;
  return this;
}


