
/* ==== FUN_004158bc @ 004158bc ==== 
 * signature: undefined __thiscall FUN_004158bc(void * this, undefined4 param_1)
 * body: 004158bc-004158f3
 */

void __thiscall FUN_004158bc(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x19) = param_1;
  if (*(int *)((int)this + 0x21) < *(int *)((int)this + 0x19)) {
    *(undefined4 *)((int)this + 0x21) = *(undefined4 *)((int)this + 0x19);
  }
  FUN_004151c8(this);
  return;
}


