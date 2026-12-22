
/* ==== FUN_00449330 @ 00449330 ==== 
 * signature: int __thiscall FUN_00449330(void * this, int param_1, int param_2)
 * body: 00449330-0044934b
 */

int __thiscall FUN_00449330(void *this,int param_1,int param_2)

{
  return *(short *)(*(int *)((int)this + 0x6e) + (param_2 + param_1) * 2) * 0x20 +
         *(int *)((int)this + 0x6a);
}


