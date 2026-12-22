
/* ==== FUN_0046b090 @ 0046b090 ==== 
 * signature: int __thiscall FUN_0046b090(void * this, int param_1, int param_2)
 * body: 0046b090-0046b0b1
 */

int __thiscall FUN_0046b090(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x5e) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x5a);
}


