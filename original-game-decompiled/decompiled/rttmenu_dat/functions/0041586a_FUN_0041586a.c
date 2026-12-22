
/* ==== FUN_0041586a @ 0041586a ==== 
 * signature: undefined __thiscall FUN_0041586a(void * this, undefined4 param_1)
 * body: 0041586a-004158bb
 */

void __thiscall FUN_0041586a(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x21) = param_1;
  if (*(int *)((int)this + 0x1d) < *(int *)((int)this + 0x21)) {
    *(undefined4 *)((int)this + 0x1d) = *(undefined4 *)((int)this + 0x21);
  }
  if (*(int *)((int)this + 0x21) < *(int *)((int)this + 0x19)) {
    *(undefined4 *)((int)this + 0x19) = *(undefined4 *)((int)this + 0x21);
  }
  FUN_004151c8(this);
  return;
}


