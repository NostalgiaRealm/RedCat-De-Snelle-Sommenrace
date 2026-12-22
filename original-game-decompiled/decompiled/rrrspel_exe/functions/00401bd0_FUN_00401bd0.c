
/* ==== FUN_00401bd0 @ 00401bd0 ==== 
 * signature: undefined4 __cdecl FUN_00401bd0(int param_1)
 * body: 00401bd0-00401cf8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401bd0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(&DAT_004a8170 + param_1 * 0x6c);
  if (iVar1 == DAT_004dd320) {
    if (DAT_004dcf14 == 3) {
      return 0;
    }
  }
  else {
    iVar5 = 0;
    piVar4 = &DAT_004a8168;
    do {
      if (*piVar4 == iVar1) break;
      piVar4 = piVar4 + 0x1b;
      iVar5 = iVar5 + 1;
    } while ((int)piVar4 < 0x4a82ac);
    if (iVar5 == 3) {
      FUN_00465b80(s_Racer_not_found__File__s_Line__d_00487564);
    }
    else if (*(int *)(&DAT_004a816c + iVar5 * 0x6c) == 9) {
      return 0;
    }
  }
  if ((ABS(*(float *)(iVar1 * 0xb0 + DAT_004e6030 + 0x84)) +
       ABS(*(float *)(iVar1 * 0xb0 + 0x7c + DAT_004e6030)) < _DAT_004a8858) &&
     (iVar5 = DAT_0050ce28 +
              *(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 8 + DAT_004e6030) * 0xa9,
     iVar1 = *(int *)(*(int *)(&DAT_004a8170 + param_1 * 0x6c) * 0xb0 + 8 + DAT_004e6030),
     fVar2 = *(float *)(iVar5 + 0x50) - *(float *)(DAT_0050ce28 + iVar1 + 0x50 + iVar1 * 0xa8),
     fVar3 = *(float *)(iVar5 + 0x58) - *(float *)(DAT_0050ce28 + iVar1 + 0x58 + iVar1 * 0xa8),
     fVar3 * fVar3 + fVar2 * fVar2 < 5000.0)) {
    return 1;
  }
  return 0;
}


