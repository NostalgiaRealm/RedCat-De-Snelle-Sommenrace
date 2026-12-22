
/* ==== FUN_00448d80 @ 00448d80 ==== 
 * signature: undefined __thiscall FUN_00448d80(void * this, undefined4 param_1)
 * body: 00448d80-00448dae
 */

void __thiscall FUN_00448d80(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x24) != 10) {
    FUN_004659d0(s_adding_object___d_to_list__0049bc0c);
    *(undefined4 *)((int)this + *(int *)((int)this + 0x24) * 4 + 0x28) = param_1;
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  }
  return;
}


