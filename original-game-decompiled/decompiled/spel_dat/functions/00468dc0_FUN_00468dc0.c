
/* ==== FUN_00468dc0 @ 00468dc0 ==== 
 * signature: undefined __thiscall FUN_00468dc0(void * this, undefined4 param_1)
 * body: 00468dc0-00468dee
 */

void __thiscall FUN_00468dc0(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x24) != 10) {
    FUN_00483530((byte *)s_adding_object___d_to_list__004c13fc);
    *(undefined4 *)((int)this + *(int *)((int)this + 0x24) * 4 + 0x28) = param_1;
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  }
  return;
}


