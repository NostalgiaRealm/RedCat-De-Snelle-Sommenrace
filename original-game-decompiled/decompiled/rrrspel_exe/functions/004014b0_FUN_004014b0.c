
/* ==== FUN_004014b0 @ 004014b0 ==== 
 * signature: float10 __cdecl FUN_004014b0(int param_1)
 * body: 004014b0-0040165e
 */

float10 __cdecl FUN_004014b0(int param_1)

{
  int iVar1;
  float10 fVar2;
  float local_30 [12];
  
  local_30[0] = 0.95;
  local_30[1] = 0.92;
  local_30[2] = 0.9;
  local_30[3] = 1.02;
  local_30[4] = 1.01;
  local_30[5] = 1.0;
  local_30[6] = 1.0;
  local_30[7] = 0.98;
  local_30[8] = 0.95;
  local_30[9] = 1.15;
  local_30[10] = 1.1;
  local_30[0xb] = 1.05;
  if (param_1 < 3) {
    fVar2 = (float10)(*(int *)(DAT_004a87c0 + 0x60 +
                              *(int *)((&DAT_0048bc3c)[param_1 * 0x16] * 0xb0 + 0xc + DAT_004e6030)
                              * 0x6c) - DAT_004dd368);
    if (fVar2 <= (float10)0.0) {
      if (fVar2 < (float10)-50.0) {
        fVar2 = (float10)-50.0;
      }
      iVar1 = (param_1 + (DAT_004dcf48 * 7 + DAT_004dcf0c) * 3) * 0xc;
      if ((float10)*(float *)(&DAT_004872d4 + iVar1) <= fVar2) {
        if (DAT_004dcf48 == 0) {
          fVar2 = (float10)local_30[param_1 + 6];
        }
        else {
          fVar2 = (float10)local_30[param_1 + 9];
        }
        goto LAB_00401630;
      }
    }
    else {
      if ((float10)50.0 < fVar2) {
        fVar2 = (float10)50.0;
      }
      iVar1 = (param_1 + (DAT_004dcf48 * 7 + DAT_004dcf0c) * 3) * 0xc;
      if (fVar2 <= (float10)*(float *)(&DAT_004872d0 + iVar1)) {
        if (DAT_004dcf48 == 0) {
          fVar2 = (float10)local_30[param_1];
        }
        else {
          fVar2 = (float10)local_30[param_1 + 3];
        }
        goto LAB_00401630;
      }
    }
    fVar2 = (float10)1.0 - fVar2 * (float10)*(float *)(&DAT_004872d8 + iVar1) * (float10)0.02;
  }
  else {
    fVar2 = (float10)1.0;
  }
LAB_00401630:
  if (fVar2 < (float10)0.2) {
    fVar2 = (float10)0.2;
  }
  if ((float10)2.0 < fVar2) {
    fVar2 = (float10)2.0;
  }
  return fVar2;
}


