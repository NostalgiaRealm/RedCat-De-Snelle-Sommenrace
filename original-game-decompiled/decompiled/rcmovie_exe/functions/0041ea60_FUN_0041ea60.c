
/* ==== FUN_0041ea60 @ 0041ea60 ==== 
 * signature: bool __thiscall FUN_0041ea60(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041ea60-0041ea80
 */

bool __thiscall FUN_0041ea60(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00402833(param_1,param_2);
  *(int *)((int)this + 0x1d) = iVar1;
  return iVar1 != 0;
}


