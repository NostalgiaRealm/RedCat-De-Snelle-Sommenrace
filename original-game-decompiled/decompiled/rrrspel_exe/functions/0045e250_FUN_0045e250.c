
/* ==== FUN_0045e250 @ 0045e250 ==== 
 * signature: undefined __thiscall FUN_0045e250(void * this, undefined4 param_1, uint param_2)
 * body: 0045e250-0045e320
 */

void __thiscall FUN_0045e250(void *this,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00459a50(this);
  }
  if ((int)param_2 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  *(undefined4 *)this = param_1;
  *(uint *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = FUN_004718b0(param_2);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_004659d0(s_T_ARRAY___static_init___16_16s___0049ef64);
  *(undefined4 *)((int)this + 0xc) = 2;
  for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + local_8) = 1;
  }
  return;
}


