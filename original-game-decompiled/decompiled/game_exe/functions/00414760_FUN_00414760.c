
/* ==== FUN_00414760 @ 00414760 ==== 
 * signature: undefined __stdcall FUN_00414760(void)
 * body: 00414760-00414892
 */

void FUN_00414760(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int local_2c;
  float local_28 [10];
  
  local_28[0] = 0.6;
  local_28[1] = 0.7;
  local_28[2] = 0.8;
  local_28[3] = 0.9;
  local_28[4] = 1.0;
  local_28[5] = 1.1;
  local_28[6] = 1.2;
  local_28[7] = 1.3;
  local_28[8] = 1.4;
  local_28[9] = 1.5;
  uVar5 = (uint)(DAT_004d5c80 != 0);
  if (DAT_004d5c90 != 0) {
    uVar5 = uVar5 + 1;
  }
  if (DAT_004d5c94 != 0) {
    uVar5 = uVar5 + 1;
  }
  piVar4 = &DAT_004a0a5c;
  iVar3 = DAT_004d5880;
  do {
    local_2c = (DAT_004d5bec + uVar5) - *piVar4;
    if (local_2c < 0) {
      local_2c = 0;
    }
    if (3 < local_2c) {
      local_2c = 3;
    }
    if (9 < iVar3) {
      FUN_004611f0(s_Difficulty_modifier_has_invalid_v_00483734);
      iVar3 = DAT_004d5880;
    }
    bVar6 = DAT_004d5c90 == 0;
    piVar4[0xb] = (int)((float)local_2c * 4.0);
    if (bVar6) {
      iVar2 = 5;
      pfVar1 = (float *)(&DAT_004a1c78 + *piVar4 * 0x7c);
      do {
        iVar2 = iVar2 + -1;
        *pfVar1 = local_28[iVar3] * *pfVar1;
        pfVar1 = pfVar1 + 1;
      } while (iVar2 != 0);
    }
    else {
      iVar2 = 6;
      pfVar1 = (float *)(&DAT_004a1c90 + *piVar4 * 0x7c);
      do {
        iVar2 = iVar2 + -1;
        *pfVar1 = local_28[iVar3] * *pfVar1;
        pfVar1 = pfVar1 + 1;
      } while (iVar2 != 0);
    }
    piVar4 = piVar4 + 0x1b;
  } while ((int)piVar4 < 0x4a0ba0);
  return;
}


