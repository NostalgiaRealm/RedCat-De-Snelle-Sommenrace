
/* ==== FUN_00450740 @ 00450740 ==== 
 * signature: undefined __thiscall FUN_00450740(void * this, int param_1, int param_2)
 * body: 00450740-0045076a
 */

void __thiscall FUN_00450740(void *this,int param_1,int param_2)

{
  if (((*(int *)((int)this + 4) != 0) && (-1 < param_1)) && (param_1 < *(int *)((int)this + 8))) {
    FUN_00451080(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2,
                 *(int *)((int)this + 0x86c));
  }
  return;
}


