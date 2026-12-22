
/* ==== FUN_0041eb10 @ 0041eb10 ==== 
 * signature: bool __thiscall FUN_0041eb10(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041eb10-0041eb30
 */

bool __thiscall FUN_0041eb10(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004028e3(param_1,param_2);
  *(int *)((int)this + 0x1d) = iVar1;
  return iVar1 != 0;
}


