
/* ==== FUN_00401b90 @ 00401b90 ==== 
 * signature: undefined4 __cdecl FUN_00401b90(int param_1)
 * body: 00401b90-00401cb8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401b90(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(&DAT_004a0a30 + param_1 * 0x6c);
  if (iVar1 == DAT_004d5be8) {
    if (DAT_004d57dc == 3) {
      return 0;
    }
  }
  else {
    iVar5 = 0;
    piVar4 = &DAT_004a0a28;
    do {
      if (*piVar4 == iVar1) break;
      piVar4 = piVar4 + 0x1b;
      iVar5 = iVar5 + 1;
    } while ((int)piVar4 < 0x4a0b6c);
    if (iVar5 == 3) {
      FUN_004611f0(s_Racer_not_found__File__s_Line__d_004804d4);
    }
    else if (*(int *)(&DAT_004a0a2c + iVar5 * 0x6c) == 9) {
      return 0;
    }
  }
  if ((ABS(*(float *)(iVar1 * 0xb0 + DAT_004de6c8 + 0x84)) +
       ABS(*(float *)(iVar1 * 0xb0 + 0x7c + DAT_004de6c8)) < _DAT_004a1118) &&
     (iVar5 = DAT_005054c0 +
              *(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 8 + DAT_004de6c8) * 0xa9,
     iVar1 = *(int *)(*(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 8 + DAT_004de6c8),
     fVar2 = *(float *)(iVar5 + 0x50) - *(float *)(DAT_005054c0 + iVar1 + 0x50 + iVar1 * 0xa8),
     fVar3 = *(float *)(iVar5 + 0x58) - *(float *)(DAT_005054c0 + iVar1 + 0x58 + iVar1 * 0xa8),
     fVar3 * fVar3 + fVar2 * fVar2 < 5000.0)) {
    return 1;
  }
  return 0;
}


