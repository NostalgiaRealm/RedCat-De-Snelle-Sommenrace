
/* ==== FUN_0041f2a0 @ 0041f2a0 ==== 
 * signature: undefined __thiscall FUN_0041f2a0(void * this, uint param_1)
 * body: 0041f2a0-0041f38e
 */

void __thiscall FUN_0041f2a0(void *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(*(LPVOID *)this);
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0048f970(*(LPVOID *)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  pvVar1 = operator_new(param_1 * 0x44);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  *(void **)this = pvVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar1 = operator_new(param_1);
  *(void **)((int)this + 0x10) = pvVar1;
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)(iVar2 + *(int *)((int)this + 0x10)) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


