
/* ==== FUN_00457a27 @ 00457a27 ==== 
 * signature: undefined __thiscall FUN_00457a27(void * this, float * param_1, int param_2)
 * body: 00457a27-00457c93
 */

void __thiscall FUN_00457a27(void *this,float *param_1,int param_2)

{
  float10 fVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  int local_8;
  
  local_10 = *param_1;
  local_20 = *param_1;
  local_14 = param_1[1];
  local_24 = param_1[1];
  local_18 = param_1[2];
  local_28 = param_1[2];
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    if (param_1[local_8 * 8] < local_10) {
      local_10 = param_1[local_8 * 8];
    }
    if (param_1[local_8 * 8 + 1] < local_14) {
      local_14 = param_1[local_8 * 8 + 1];
    }
    if (param_1[local_8 * 8 + 2] < local_18) {
      local_18 = param_1[local_8 * 8 + 2];
    }
    if (local_20 < param_1[local_8 * 8]) {
      local_20 = param_1[local_8 * 8];
    }
    if (local_24 < param_1[local_8 * 8 + 1]) {
      local_24 = param_1[local_8 * 8 + 1];
    }
    if (local_28 < param_1[local_8 * 8 + 2]) {
      local_28 = param_1[local_8 * 8 + 2];
    }
  }
  *(float *)((int)this + 4) = local_10;
  *(float *)((int)this + 8) = local_14;
  *(float *)((int)this + 0xc) = local_18;
  *(float *)((int)this + 0x10) = local_20;
  *(float *)((int)this + 0x14) = local_14;
  *(float *)((int)this + 0x18) = local_18;
  *(float *)((int)this + 0x1c) = local_20;
  *(float *)((int)this + 0x20) = local_24;
  *(float *)((int)this + 0x24) = local_18;
  *(float *)((int)this + 0x28) = local_10;
  *(float *)((int)this + 0x2c) = local_24;
  *(float *)((int)this + 0x30) = local_18;
  *(float *)((int)this + 0x34) = local_10;
  *(float *)((int)this + 0x38) = local_14;
  *(float *)((int)this + 0x3c) = local_28;
  *(float *)((int)this + 0x40) = local_20;
  *(float *)((int)this + 0x44) = local_14;
  *(float *)((int)this + 0x48) = local_28;
  *(float *)((int)this + 0x4c) = local_20;
  *(float *)((int)this + 0x50) = local_24;
  *(float *)((int)this + 0x54) = local_28;
  *(float *)((int)this + 0x58) = local_10;
  *(float *)((int)this + 0x5c) = local_24;
  *(float *)((int)this + 0x60) = local_28;
  *(undefined4 *)this = 1;
  fVar1 = (float10)FUN_0046e994(local_28);
  *(float *)((int)this + 0x68) = (float)fVar1;
  return;
}


