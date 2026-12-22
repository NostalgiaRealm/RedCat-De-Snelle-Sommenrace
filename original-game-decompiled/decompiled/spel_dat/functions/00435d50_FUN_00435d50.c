
/* ==== FUN_00435d50 @ 00435d50 ==== 
 * signature: undefined __thiscall FUN_00435d50(void * this, int param_1, int * param_2)
 * body: 00435d50-00435d71
 */

void __thiscall FUN_00435d50(void *this,int param_1,int *param_2)

{
  int iVar1;
  
  *(int *)this = *param_2;
  iVar1 = *param_2;
  *(int **)((int)this + 0xc) = param_2;
  *(int *)((int)this + 4) = iVar1 + 0x1000;
  *(int *)((int)this + 8) = param_1;
  return;
}


