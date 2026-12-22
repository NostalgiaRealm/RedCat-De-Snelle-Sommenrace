
/* ==== FUN_004455a0 @ 004455a0 ==== 
 * signature: undefined __thiscall FUN_004455a0(void * this, int param_1, int param_2)
 * body: 004455a0-004455fc
 */

void __thiscall FUN_004455a0(void *this,int param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int local_8;
  int local_4;
  
  bVar1 = FUN_004460b0(param_1,param_2,&param_1,&param_2,&local_4,&local_8);
  FUN_00445600(this,param_1,param_2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_00445600(this,local_4,local_8);
  }
  return;
}


