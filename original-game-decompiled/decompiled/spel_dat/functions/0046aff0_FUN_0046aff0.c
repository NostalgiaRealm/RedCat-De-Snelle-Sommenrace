
/* ==== FUN_0046aff0 @ 0046aff0 ==== 
 * signature: int __thiscall FUN_0046aff0(void * this, int param_1, int param_2)
 * body: 0046aff0-0046b011
 */

int __thiscall FUN_0046aff0(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x6e) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x6a);
}


