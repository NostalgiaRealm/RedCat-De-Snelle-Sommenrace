
/* ==== FUN_0045a8c6 @ 0045a8c6 ==== 
 * signature: undefined __thiscall FUN_0045a8c6(void * this, int param_1, char param_2)
 * body: 0045a8c6-0045a903
 */

void __thiscall FUN_0045a8c6(void *this,int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 4) + param_1;
  if (param_2 != '\0') {
    *(int *)((int)this + 8) =
         ((iVar1 - *(int *)((int)this + 4)) * param_1) / (*(int *)((int)this + 8) - *(int *)this) +
         *(int *)this;
  }
  return;
}


