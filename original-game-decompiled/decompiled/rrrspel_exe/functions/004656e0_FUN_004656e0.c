
/* ==== FUN_004656e0 @ 004656e0 ==== 
 * signature: undefined __thiscall FUN_004656e0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004656e0-00465722
 */

void __thiscall FUN_004656e0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_2;
  *(undefined4 *)((int)this + 0x28) = param_3;
  *(undefined4 *)((int)this + 0x5c) = 1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_004656a0((int)this);
  }
  return;
}


