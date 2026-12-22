
/* ==== FUN_00449450 @ 00449450 ==== 
 * signature: int __thiscall FUN_00449450(void * this, int param_1, int param_2)
 * body: 00449450-00449471
 */

int __thiscall FUN_00449450(void *this,int param_1,int param_2)

{
  return *(short *)(*(int *)((int)this + 0x8e) + (param_2 + param_1) * 2) * 0x20 +
         *(int *)((int)this + 0x8a);
}


