
/* ==== FUN_0046b130 @ 0046b130 ==== 
 * signature: int __thiscall FUN_0046b130(void * this, int param_1, int param_2)
 * body: 0046b130-0046b157
 */

int __thiscall FUN_0046b130(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x8e) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x8a);
}


