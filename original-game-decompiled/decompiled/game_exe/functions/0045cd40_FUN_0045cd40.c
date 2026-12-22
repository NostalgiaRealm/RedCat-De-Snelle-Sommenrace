
/* ==== FUN_0045cd40 @ 0045cd40 ==== 
 * signature: undefined __thiscall FUN_0045cd40(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0045cd40-0045cdc5
 */

void __thiscall FUN_0045cd40(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  *(int *)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  iVar1 = FUN_0046f180(param_3 - param_1);
  *(int *)((int)this + 0xc) = iVar1;
  iVar1 = FUN_0046f180(param_4 - param_2);
  *(int *)((int)this + 0x10) = iVar1;
  *(float *)((int)this + 0x3c) =
       (float)*(uint *)((int)this + 0x10) / (float)*(int *)((int)this + 0xc);
  FUN_0045cdd0(this,*(undefined4 *)((int)this + 0x3c));
  return;
}


