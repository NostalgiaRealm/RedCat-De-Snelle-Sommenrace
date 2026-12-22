
/* ==== FUN_0043e470 @ 0043e470 ==== 
 * signature: undefined __thiscall FUN_0043e470(void * this, uint param_1)
 * body: 0043e470-0043e494
 */

void __thiscall FUN_0043e470(void *this,uint param_1)

{
  *(undefined4 *)this = 1;
  *(uint *)((int)this + 0x38) = param_1 & 0xff;
  *(uint *)((int)this + 0x34) = param_1 >> 8 & 0xff;
  return;
}


