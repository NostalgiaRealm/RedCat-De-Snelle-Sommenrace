
/* ==== FUN_0044c000 @ 0044c000 ==== 
 * signature: undefined __thiscall FUN_0044c000(void * this, int param_1, int param_2)
 * body: 0044c000-0044c02a
 */

void __thiscall FUN_0044c000(void *this,int param_1,int param_2)

{
  if (((*(int *)((int)this + 4) != 0) && (-1 < param_1)) && (param_1 < *(int *)((int)this + 8))) {
    FUN_0044c940(*(void **)(*(int *)((int)this + 4) + param_1 * 4),param_2,
                 *(int *)((int)this + 0x86c));
  }
  return;
}


