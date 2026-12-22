
/* ==== FUN_0041b360 @ 0041b360 ==== 
 * signature: undefined __thiscall FUN_0041b360(void * this, int param_1, int param_2)
 * body: 0041b360-0041b3d4
 */

void __thiscall FUN_0041b360(void *this,int param_1,int param_2)

{
  *(int *)((int)this + 0x10) = param_1;
  FUN_0041b720((void *)((int)this + 4),(int *)0x0);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)this = param_2;
  FUN_00423b10((byte *)s__s__d____Initializing_00460004);
  FUN_0041b780(this);
  FUN_00423b10((byte *)s__s__d____Done_initializing_0045ffe8);
  return;
}


