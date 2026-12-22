
/* ==== FUN_0041e340 @ 0041e340 ==== 
 * signature: undefined __thiscall FUN_0041e340(void * this, uint param_1)
 * body: 0041e340-0041e434
 */

void __thiscall FUN_0041e340(void *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(*(undefined **)this);
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_004717a0(*(undefined **)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  iVar1 = FUN_004718b0(param_1 * 0x44);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  *(int *)this = iVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar2 = FUN_004718b0(param_1);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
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


