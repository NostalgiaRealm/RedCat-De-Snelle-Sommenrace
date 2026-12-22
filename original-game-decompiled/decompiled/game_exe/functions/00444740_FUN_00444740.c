
/* ==== FUN_00444740 @ 00444740 ==== 
 * signature: undefined __thiscall FUN_00444740(void * this, undefined4 param_1)
 * body: 00444740-0044476e
 */

void __thiscall FUN_00444740(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x24) != 10) {
    FUN_00461040(s_adding_object___d_to_list__004946bc);
    *(undefined4 *)((int)this + *(int *)((int)this + 0x24) * 4 + 0x28) = param_1;
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  }
  return;
}


