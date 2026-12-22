
/* ==== FUN_0043a8d0 @ 0043a8d0 ==== 
 * signature: undefined __thiscall FUN_0043a8d0(void * this, uint param_1)
 * body: 0043a8d0-0043a8f4
 */

void __thiscall FUN_0043a8d0(void *this,uint param_1)

{
  *(undefined4 *)this = 1;
  *(uint *)((int)this + 0x38) = param_1 & 0xff;
  *(uint *)((int)this + 0x34) = param_1 >> 8 & 0xff;
  return;
}


