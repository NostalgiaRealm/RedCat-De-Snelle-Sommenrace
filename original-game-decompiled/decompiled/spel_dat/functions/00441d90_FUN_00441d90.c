
/* ==== FUN_00441d90 @ 00441d90 ==== 
 * signature: undefined __thiscall FUN_00441d90(void * this, int param_1)
 * body: 00441d90-00441e40
 */

void __thiscall FUN_00441d90(void *this,int param_1)

{
  int iVar1;
  
  FUN_00483530((byte *)s_Adding_animation_type_object__d_004b88ec);
  if ((*(int *)((int)this + 0x408) < 0) || (0x3f < *(int *)((int)this + 0x408))) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_00467970(iVar1,(byte *)s__s___d__Illegal_index_number_of_o_004b8940);
  iVar1 = FUN_00441d40(this,param_1);
  FUN_00467970((uint)(iVar1 != -1),(byte *)s__s___d__Can_t_find_animation_typ_004b89b8);
  *(int *)(*(int *)((int)this + 0x408) * 0x10 + 8 + (int)this) = param_1;
  *(int *)((*(int *)((int)this + 0x408) + 1) * 0x10 + (int)this) = iVar1;
  *(undefined4 *)(*(int *)((int)this + 0x408) * 0x10 + 0xc + (int)this) = 0;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  return;
}


