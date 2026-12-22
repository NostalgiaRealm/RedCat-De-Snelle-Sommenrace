
/* ==== FUN_00458eb0 @ 00458eb0 ==== 
 * signature: undefined __thiscall FUN_00458eb0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 00458eb0-00459093
 */

void __thiscall
FUN_00458eb0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  FUN_00458690((int)this);
  if (*(int *)this == 1) {
    if ((param_1 < 0) || (*(int *)((int)this + 0x7c) <= param_1)) {
      FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
    }
    *(undefined4 *)(*(int *)((int)this + 0x78) + param_1 * 0x20) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 4 + param_1 * 0x20) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 8 + param_1 * 0x20) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0xc + param_1 * 0x20) = param_5;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x10 + param_1 * 0x20) = param_6;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x14 + param_1 * 0x20) = param_7;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x18 + param_1 * 0x20) = param_8;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x1c + param_1 * 0x20) = param_9;
  }
  else if (*(int *)this == 2) {
    if ((param_1 < 0) || (*(int *)((int)this + 0x84) <= param_1)) {
      FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
    }
    *(undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 0x20) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + param_1 * 0x20) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + param_1 * 0x20) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + param_1 * 0x20) = param_8;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + param_1 * 0x20) = param_9;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x10 + param_1 * 0x20) = 0xffffff;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + param_1 * 0x20) = 0;
  }
  return;
}


