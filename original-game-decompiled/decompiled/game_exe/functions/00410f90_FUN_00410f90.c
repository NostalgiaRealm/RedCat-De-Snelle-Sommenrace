
/* ==== FUN_00410f90 @ 00410f90 ==== 
 * signature: undefined __cdecl FUN_00410f90(int param_1, float param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00410f90-0041124a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00410f90(int param_1,float param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  
  fVar1 = *(float *)(&DAT_00483842 + DAT_004d5bec * 0x12a);
  *(float *)(param_5 + 8) = -*(float *)(param_3 + 4) * fVar1 * param_2;
  *(float *)(param_6 + 8) = -*(float *)(param_4 + 4) * fVar1 * param_2;
  if ((ABS(-(*(float *)(param_3 + 4) * fVar1 * _DAT_004836e8)) < ABS(*(float *)(param_5 + 8))) &&
     (DAT_004a2130 == 0)) {
    fVar2 = *(float *)(param_1 * 0xb0 + DAT_004de6c8 + 0x84);
    __ftol();
    if (_DAT_004836f4 < ABS(fVar2)) {
      lVar3 = __ftol();
      DAT_004a2144 = (undefined4)lVar3;
    }
    if (0.0 <= *(float *)(param_5 + 8)) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = -1.0;
    }
    *(float *)(param_5 + 8) = -(fVar1 * _DAT_004836e8 * *(float *)(param_3 + 4) * fVar2);
  }
  if ((ABS(-(*(float *)(param_4 + 4) * fVar1 * _DAT_004836e8)) < ABS(*(float *)(param_6 + 8))) &&
     (DAT_004a2130 == 0)) {
    if (_DAT_004836f4 < ABS(*(float *)(param_1 * 0xb0 + DAT_004de6c8 + 0x84))) {
      lVar3 = __ftol();
      DAT_004a2144 = (undefined4)lVar3;
    }
    if (0.0 <= *(float *)(param_6 + 8)) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = -1.0;
    }
    *(float *)(param_6 + 8) = -(fVar1 * _DAT_004836e8 * *(float *)(param_4 + 4) * fVar2);
    return;
  }
  return;
}


