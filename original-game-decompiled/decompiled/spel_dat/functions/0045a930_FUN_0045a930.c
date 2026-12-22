
/* ==== FUN_0045a930 @ 0045a930 ==== 
 * signature: int * __thiscall FUN_0045a930(void * this, int * param_1)
 * body: 0045a930-0045a95b
 */

int * __thiscall FUN_0045a930(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045a920(this);
  iVar2 = FUN_0045a910((int)this);
  *param_1 = iVar1 / 2;
  param_1[1] = iVar2 / 2;
  return param_1;
}


