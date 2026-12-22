
/* ==== FUN_00449290 @ 00449290 ==== 
 * signature: int __thiscall FUN_00449290(void * this, int param_1, int param_2)
 * body: 00449290-004492ab
 */

int __thiscall FUN_00449290(void *this,int param_1,int param_2)

{
  return *(short *)(*(int *)((int)this + 0x7e) + (param_2 + param_1) * 2) * 0x20 +
         *(int *)((int)this + 0x7a);
}


