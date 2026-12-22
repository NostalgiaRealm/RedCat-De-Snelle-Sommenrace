
/* ==== FUN_0044bca0 @ 0044bca0 ==== 
 * signature: undefined __thiscall FUN_0044bca0(void * this, LPCSTR param_1)
 * body: 0044bca0-0044bd48
 */

void __thiscall FUN_0044bca0(void *this,LPCSTR param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Sound_types_not_allocate_004955cc);
  }
  if ((*(int *)((int)this + 0x14) < 0) || (*(int *)((int)this + 0x18) <= *(int *)((int)this + 0x14))
     ) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Illegal_index_for_number_0049556c);
  }
  iVar1 = FUN_00468bd0(param_1);
  if (iVar1 == 0) {
    FUN_004611f0(s__s___d__Can_t_find_filename__s_w_0049552c);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 0x21c);
  for (iVar1 = 0x87; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar2 = puVar2 + 1;
  }
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  return;
}


