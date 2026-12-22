
/* ==== FUN_004616c0 @ 004616c0 ==== 
 * signature: undefined __thiscall FUN_004616c0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 004616c0-00461745
 */

void __thiscall FUN_004616c0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  *(int *)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  iVar1 = FUN_00473ea0(param_3 - param_1);
  *(int *)((int)this + 0xc) = iVar1;
  iVar1 = FUN_00473ea0(param_4 - param_2);
  *(int *)((int)this + 0x10) = iVar1;
  *(float *)((int)this + 0x3c) =
       (float)*(uint *)((int)this + 0x10) / (float)*(int *)((int)this + 0xc);
  FUN_00461750(this,*(undefined4 *)((int)this + 0x3c));
  return;
}


