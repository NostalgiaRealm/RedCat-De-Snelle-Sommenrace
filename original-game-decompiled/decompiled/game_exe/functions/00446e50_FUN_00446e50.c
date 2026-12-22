
/* ==== FUN_00446e50 @ 00446e50 ==== 
 * signature: undefined __thiscall FUN_00446e50(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00446e50-00446e9f
 */

void __thiscall FUN_00446e50(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(int *)((int)this + 0x70) == 1) || (*(int *)((int)this + 0x78) == 1)) {
    FUN_004611f0(s__s__d____Cannot_set_position_in_c_004949d0);
  }
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_3;
  return;
}


