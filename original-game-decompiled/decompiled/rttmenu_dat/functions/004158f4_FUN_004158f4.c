
/* ==== FUN_004158f4 @ 004158f4 ==== 
 * signature: undefined __thiscall FUN_004158f4(void * this, undefined4 param_1)
 * body: 004158f4-0041592b
 */

void __thiscall FUN_004158f4(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x1d) = param_1;
  if (*(int *)((int)this + 0x1d) < *(int *)((int)this + 0x21)) {
    *(undefined4 *)((int)this + 0x21) = *(undefined4 *)((int)this + 0x1d);
  }
  FUN_004151c8(this);
  return;
}


