
/* ==== FUN_0045db90 @ 0045db90 ==== 
 * signature: undefined __thiscall FUN_0045db90(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 0045db90-0045ddba
 */

void __thiscall
FUN_0045db90(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  FUN_0045d180((int)this);
  if (*(int *)this == 1) {
    if ((param_1 < 0) || (*(int *)((int)this + 0x7c) <= param_1)) {
      FUN_00465b80(s__s__d____error__d_out_of_mesh_LV_0049b0f4);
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
      FUN_00465b80(s__s__d____error__d_out_of_mesh_LV_0049b0f4);
    }
    *(undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 0x20) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + param_1 * 0x20) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + param_1 * 0x20) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + param_1 * 0x20) = param_8;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + param_1 * 0x20) = param_9;
    lVar1 = __ftol();
    lVar2 = __ftol();
    lVar3 = __ftol();
    lVar4 = __ftol();
    *(uint *)(*(int *)((int)this + 0x80) + 0x10 + param_1 * 0x20) =
         (int)lVar1 << 0x18 | (int)lVar2 << 0x10 | (int)lVar3 << 8 | (uint)lVar4;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + param_1 * 0x20) = 0;
  }
  return;
}


