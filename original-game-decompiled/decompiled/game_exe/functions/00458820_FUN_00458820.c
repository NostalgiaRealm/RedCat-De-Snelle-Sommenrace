
/* ==== FUN_00458820 @ 00458820 ==== 
 * signature: undefined __thiscall FUN_00458820(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00458820-0045897d
 */

void __thiscall
FUN_00458820(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  FUN_00458690((int)this);
  if (*(int *)this == 1) {
    if ((param_1 < 0) || (*(int *)((int)this + 0x7c) <= param_1)) {
      FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
    }
    *(undefined4 *)(*(int *)((int)this + 0x78) + param_1 * 0x20) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 4 + param_1 * 0x20) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 8 + param_1 * 0x20) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0xc + param_1 * 0x20) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x10 + param_1 * 0x20) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x14 + param_1 * 0x20) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x18 + param_1 * 0x20) = in_stack_00000020;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x1c + param_1 * 0x20) = in_stack_00000024;
  }
  else if (*(int *)this == 2) {
    if ((param_1 < 0) || (*(int *)((int)this + 0x84) <= param_1)) {
      FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
    }
    puVar2 = &param_2;
    puVar3 = (undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


