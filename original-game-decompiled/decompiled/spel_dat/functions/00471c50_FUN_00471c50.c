
/* ==== FUN_00471c50 @ 00471c50 ==== 
 * signature: int __thiscall FUN_00471c50(void * this, int param_1)
 * body: 00471c50-00471ca1
 */

int __thiscall FUN_00471c50(void *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = __ftol();
  param_1 = ((100 - ((int)lVar1 * 100) / *(int *)((int)this + 0xc)) * *(int *)((int)this + 0x10)) /
            100;
  FUN_00473610(&param_1,0,100);
  return param_1;
}


