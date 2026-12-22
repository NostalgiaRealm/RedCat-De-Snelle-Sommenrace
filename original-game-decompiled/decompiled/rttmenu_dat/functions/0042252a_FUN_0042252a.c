
/* ==== FUN_0042252a @ 0042252a ==== 
 * signature: undefined4 __thiscall FUN_0042252a(void * this, undefined4 param_1)
 * body: 0042252a-00422547
 */

undefined4 __thiscall FUN_0042252a(void *this,undefined4 param_1)

{
  *(undefined1 *)this = 0;
  *(undefined4 *)((int)this + 1) = param_1;
  return CONCAT31((int3)((uint)this >> 8),1);
}


