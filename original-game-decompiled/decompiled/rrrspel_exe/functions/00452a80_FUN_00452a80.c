
/* ==== FUN_00452a80 @ 00452a80 ==== 
 * signature: undefined __thiscall FUN_00452a80(void * this, int param_1)
 * body: 00452a80-00452ab6
 */

void __thiscall FUN_00452a80(void *this,int param_1)

{
  undefined4 *puVar1;
  
  *(int *)((int)this + 0x60) = param_1;
  puVar1 = (undefined4 *)FUN_004533a0(&DAT_0050d070,param_1);
  FUN_0044a1e0(this,puVar1);
  return;
}


