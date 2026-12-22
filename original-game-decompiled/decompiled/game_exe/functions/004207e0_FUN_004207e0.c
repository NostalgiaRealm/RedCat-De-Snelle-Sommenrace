
/* ==== FUN_004207e0 @ 004207e0 ==== 
 * signature: undefined __stdcall FUN_004207e0(void)
 * body: 004207e0-00420931
 */

void FUN_004207e0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int local_1c;
  int local_18;
  
  local_1c = 0;
  pfVar4 = (float *)&DAT_004a3b54;
  do {
    fVar1 = (float)local_1c;
    local_1c = local_1c + 1;
    local_18 = 0;
    do {
      fVar3 = (float)local_18 * 12.5 - 100.0;
      fVar2 = (float)local_18 * 0.06249997 * 0.0625 + 0.445313;
      pfVar4[-9] = fVar3;
      pfVar4[-8] = fVar1 * 15.0 - 75.0;
      pfVar4[-7] = 100.0;
      pfVar4[-5] = -NAN;
      pfVar4[-4] = 0.0;
      local_18 = local_18 + 1;
      pfVar4[-3] = fVar2;
      pfVar4[-2] = 0.046875 - fVar1 * 0.046875 * 0.1;
      pfVar4[-1] = fVar3;
      *pfVar4 = (float)local_1c * 15.0 - 75.0;
      pfVar4[1] = 100.0;
      pfVar4[3] = -NAN;
      pfVar4[4] = 0.0;
      pfVar4[5] = fVar2;
      pfVar4[6] = 0.046875 - (float)local_1c * 0.046875 * 0.1;
      pfVar4 = pfVar4 + 0x10;
    } while (local_18 < 0x11);
  } while ((int)pfVar4 < 0x4a65d4);
  return;
}


