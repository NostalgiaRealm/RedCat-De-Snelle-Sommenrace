
/* ==== FUN_004493c0 @ 004493c0 ==== 
 * signature: int __thiscall FUN_004493c0(void * this, int param_1, int param_2)
 * body: 004493c0-004493db
 */

int __thiscall FUN_004493c0(void *this,int param_1,int param_2)

{
  return *(short *)(*(int *)((int)this + 0x5e) + (param_2 + param_1) * 2) * 0x20 +
         *(int *)((int)this + 0x5a);
}


