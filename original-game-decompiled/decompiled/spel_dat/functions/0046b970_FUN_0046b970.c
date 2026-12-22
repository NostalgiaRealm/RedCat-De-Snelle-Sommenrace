
/* ==== FUN_0046b970 @ 0046b970 ==== 
 * signature: undefined __thiscall FUN_0046b970(void * this, int param_1, int param_2)
 * body: 0046b970-0046b9e0
 */

void __thiscall FUN_0046b970(void *this,int param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int *unaff_EDI;
  int local_8;
  int local_4;
  
  *(undefined4 *)((int)this + 0x9e) = 0;
  *(undefined4 *)((int)this + 0xa2) = 0;
  bVar1 = FUN_0046c180(param_1,param_2,(int)&param_1,&param_2,&local_4,&local_8,unaff_EDI);
  FUN_0046b9f0(this,param_1,param_2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_0046b9f0(this,local_4,local_8);
  }
  return;
}


