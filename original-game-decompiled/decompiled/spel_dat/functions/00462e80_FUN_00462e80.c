
/* ==== FUN_00462e80 @ 00462e80 ==== 
 * signature: int __thiscall FUN_00462e80(void * this, undefined1 * param_1)
 * body: 00462e80-00462f5a
 */

int __thiscall FUN_00462e80(void *this,undefined1 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_44;
  int local_40;
  undefined1 local_3c [4];
  LPVOID local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  LPVOID local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0049eb78;
  local_c = ExceptionList;
  local_3c[0] = param_1._0_1_;
  local_38 = (LPVOID)0x0;
  local_34 = 0;
  local_30 = 0;
  local_4 = 0;
  local_2c[0] = *param_1;
  ExceptionList = &local_c;
  FUN_0040b210(local_2c,'\0');
  FUN_0042b7e0(local_2c,param_1,0,0xffffffff);
  local_4._0_1_ = 1;
  FUN_0045ffe0(local_1c,local_3c);
  local_4._0_1_ = 2;
  piVar2 = (int *)FUN_00462f90(this,&local_44,local_2c);
  iVar1 = *piVar2;
  local_4 = (uint)local_4._1_3_ << 8;
  local_40 = piVar2[1];
  FUN_0048f970(local_18);
  local_18 = (LPVOID)0x0;
  local_14 = 0;
  local_10 = 0;
  FUN_0040b210(local_2c,'\x01');
  FUN_0048f970(local_38);
  ExceptionList = local_c;
  return iVar1 + 0x1c;
}


