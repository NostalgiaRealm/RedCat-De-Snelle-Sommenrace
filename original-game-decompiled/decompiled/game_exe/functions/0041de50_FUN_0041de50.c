
/* ==== FUN_0041de50 @ 0041de50 ==== 
 * signature: undefined __thiscall FUN_0041de50(void * this, uint param_1)
 * body: 0041de50-0041df44
 */

void __thiscall FUN_0041de50(void *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(*(undefined **)this);
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0046cd30(*(undefined **)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  iVar1 = FUN_0046cf20(param_1 * 0x44);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  *(int *)this = iVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar2 = FUN_0046cf20(param_1);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar1 + 1;
      *(undefined1 *)(iVar1 + *(int *)((int)this + 0x10)) = 0;
      iVar1 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


