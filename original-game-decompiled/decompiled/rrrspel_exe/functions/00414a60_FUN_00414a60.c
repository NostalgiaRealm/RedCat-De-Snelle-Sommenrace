
/* ==== FUN_00414a60 @ 00414a60 ==== 
 * signature: undefined __stdcall FUN_00414a60(void)
 * body: 00414a60-00414b92
 */

void FUN_00414a60(void)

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
  uVar5 = (uint)(DAT_004dd3b8 != 0);
  if (DAT_004dd3c8 != 0) {
    uVar5 = uVar5 + 1;
  }
  if (DAT_004dd3cc != 0) {
    uVar5 = uVar5 + 1;
  }
  piVar4 = &DAT_004a819c;
  iVar3 = DAT_004dcfb8;
  do {
    local_2c = (DAT_004dd324 + uVar5) - *piVar4;
    if (local_2c < 0) {
      local_2c = 0;
    }
    if (3 < local_2c) {
      local_2c = 3;
    }
    if (9 < iVar3) {
      FUN_00465b80(s_Difficulty_modifier_has_invalid_v_0048a7c4);
      iVar3 = DAT_004dcfb8;
    }
    bVar6 = DAT_004dd3c8 == 0;
    piVar4[0xb] = (int)((float)local_2c * 4.0);
    if (bVar6) {
      iVar2 = 5;
      pfVar1 = (float *)(&DAT_004a93b8 + *piVar4 * 0x7c);
      do {
        iVar2 = iVar2 + -1;
        *pfVar1 = local_28[iVar3] * *pfVar1;
        pfVar1 = pfVar1 + 1;
      } while (iVar2 != 0);
    }
    else {
      iVar2 = 6;
      pfVar1 = (float *)(&DAT_004a93d0 + *piVar4 * 0x7c);
      do {
        iVar2 = iVar2 + -1;
        *pfVar1 = local_28[iVar3] * *pfVar1;
        pfVar1 = pfVar1 + 1;
      } while (iVar2 != 0);
    }
    piVar4 = piVar4 + 0x1b;
  } while ((int)piVar4 < 0x4a82e0);
  return;
}


