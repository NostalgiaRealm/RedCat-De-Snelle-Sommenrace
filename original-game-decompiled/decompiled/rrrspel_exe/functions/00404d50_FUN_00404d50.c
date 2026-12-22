
/* ==== FUN_00404d50 @ 00404d50 ==== 
 * signature: undefined __cdecl FUN_00404d50(int * param_1, int param_2, undefined4 * param_3)
 * body: 00404d50-00404fa6
 */

void __cdecl FUN_00404d50(int *param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c [3];
  
  *param_3 = 0;
  if (param_1[2] == -1) {
    if (*param_1 == 1) {
      if (param_1[1] < 2) {
        param_1[4] = 4;
      }
      else {
        param_1[4] = 3;
      }
    }
    else {
      param_1[4] = 0;
    }
  }
  else {
    pfVar1 = (float *)FUN_004541d0(&local_24,
                                   (void *)(DAT_0050ce28 +
                                            *(int *)(DAT_004e6030 + 8 + param_2 * 0xb0) * 0xa9 +
                                           0x10));
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    pfVar1 = (float *)FUN_004541d0(local_c,(void *)(DAT_0050ce28 +
                                                    *(int *)(param_1[2] * 0xb0 + 8 + DAT_004e6030) *
                                                    0xa9 + 0x10));
    local_24 = *pfVar1;
    local_20 = pfVar1[1];
    local_1c = pfVar1[2];
    if (local_1c * local_10 + local_24 * local_18 < 0.0) {
      param_1[4] = 5;
      *param_3 = 1;
    }
    else if (*(float *)(param_1[2] * 0xb0 + 0x84 + DAT_004e6030) <=
             *(float *)(DAT_004e6030 + 0x84 + param_2 * 0xb0)) {
      param_1[4] = 2;
    }
    else {
      param_1[4] = 1;
    }
  }
  if (param_1[5] != -1) {
    pfVar1 = (float *)FUN_004541d0(local_c,(void *)(DAT_0050ce28 +
                                                    *(int *)(DAT_004e6030 + 8 + param_2 * 0xb0) *
                                                    0xa9 + 0x10));
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    pfVar1 = (float *)FUN_004541d0(local_c,(void *)(DAT_0050ce28 +
                                                    *(int *)(param_1[5] * 0xb0 + 8 + DAT_004e6030) *
                                                    0xa9 + 0x10));
    if (0.0 <= pfVar1[2] * local_10 + *pfVar1 * local_18) {
      if (*(float *)(DAT_004e6030 + 0x84 + param_2 * 0xb0) <
          *(float *)(param_1[5] * 0xb0 + 0x84 + DAT_004e6030)) {
        param_1[7] = 2;
        return;
      }
      param_1[7] = 1;
      return;
    }
  }
  param_1[7] = 0;
  return;
}


