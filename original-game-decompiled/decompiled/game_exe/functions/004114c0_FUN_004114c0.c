
/* ==== FUN_004114c0 @ 004114c0 ==== 
 * signature: undefined __cdecl FUN_004114c0(float param_1, float param_2, int param_3, int param_4, float * param_5, float * param_6)
 * body: 004114c0-004118c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_004114c0(float param_1,float param_2,int param_3,int param_4,float *param_5,float *param_6)

{
  float fVar1;
  uint uVar2;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = param_1;
  param_1 = *(float *)((int)param_1 * 0xb0 + DAT_004de6c8 + 0x84);
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_4 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  if (ABS(param_1) < 0.1) {
    param_1 = 0.0;
  }
  local_34 = 0.0;
  if (param_2 != 0.0) {
    DAT_004a2134 = (uint)(param_1 / param_2 < 0.0);
  }
  else {
    DAT_004a2134 = 0;
  }
  uVar2 = (uint)(param_2 == 0.0);
  FUN_004118d0((int)fVar1,param_2,uVar2,DAT_004a2134);
  FUN_00411b00((int)fVar1,param_2,uVar2,DAT_004a2140,&local_34);
  if (0.0 < param_1) {
    if (DAT_004a2134 == 1) {
      FUN_00410f90((int)fVar1,param_2,param_3,param_4,(int)&local_18,(int)&local_c);
      *param_5 = local_18;
      param_5[1] = local_14;
      param_5[2] = local_10;
      *param_6 = local_c;
      param_6[1] = local_8;
      param_6[2] = local_4;
      return;
    }
LAB_0041175f:
    FUN_00411250(fVar1,param_2,local_34,param_3,param_4,(int)&local_30,(int)&local_24);
    *param_5 = local_30;
    param_5[1] = local_2c;
    param_5[2] = local_28;
    *param_6 = local_24;
    param_6[1] = local_20;
    param_6[2] = local_1c;
    return;
  }
  if (param_1 == 0.0) {
    if (param_2 < 0.0) {
      FUN_00411250(fVar1,param_2,local_34,param_3,param_4,(int)&local_30,(int)&local_24);
      *param_5 = -local_30;
      param_5[1] = -local_2c;
      param_5[2] = -local_28;
      *param_6 = -local_24;
      param_6[1] = -local_20;
      param_6[2] = -local_1c;
      return;
    }
    if (0.0 < param_2) goto LAB_0041175f;
  }
  else {
    if (DAT_004a2134 == 1) {
      FUN_00410f90((int)fVar1,param_2,param_3,param_4,(int)&local_18,(int)&local_c);
      *param_5 = local_18;
      param_5[1] = local_14;
      param_5[2] = local_10;
      *param_6 = local_c;
      param_6[1] = local_8;
      param_6[2] = local_4;
      return;
    }
    if (_DAT_004836f8 < param_1) {
      FUN_00411250(fVar1,param_2,local_34,param_3,param_4,(int)&local_30,(int)&local_24);
      *param_5 = -local_30;
      param_5[1] = -local_2c;
      param_5[2] = -local_28;
      *param_6 = -local_24;
      param_6[1] = -local_20;
      param_6[2] = -local_1c;
    }
  }
  return;
}


