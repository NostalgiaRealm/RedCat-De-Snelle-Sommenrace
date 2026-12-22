
/* ==== FUN_0041592c @ 0041592c ==== 
 * signature: undefined __thiscall FUN_0041592c(void * this, int param_1)
 * body: 0041592c-00415956
 */

void __thiscall FUN_0041592c(void *this,int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  *(int *)((int)this + 0x25) = param_1;
  FUN_004151c8(this);
  return;
}


