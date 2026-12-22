
/* ==== FUN_0041ebf0 @ 0041ebf0 ==== 
 * signature: undefined __thiscall FUN_0041ebf0(void * this, int * param_1)
 * body: 0041ebf0-0041ec04
 */

void __thiscall FUN_0041ebf0(void *this,int *param_1)

{
  *(int **)((int)this + 5) = param_1;
  (**(code **)(*param_1 + 0xc))((int)this + 0x21);
  return;
}


