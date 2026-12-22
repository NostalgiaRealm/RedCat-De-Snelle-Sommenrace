
/* ==== FUN_00401840 @ 00401840 ==== 
 * signature: undefined4 __cdecl FUN_00401840(int param_1)
 * body: 00401840-00401969
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401840(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(&DAT_004c9f78 + param_1 * 0xe1);
  if (iVar1 == DAT_005005b0) {
    if (DAT_00500196 == 3) {
      return 0;
    }
  }
  else {
    iVar5 = 0;
    piVar4 = &DAT_004c9f70;
    do {
      if (*piVar4 == iVar1) break;
      piVar4 = (int *)((int)piVar4 + 0xe1);
      iVar5 = iVar5 + 1;
    } while ((int)piVar4 < 0x4ca213);
    if (iVar5 == 3) {
      FUN_00483730((byte *)s_Racer_not_found__File__s_Line__d_004a579c);
    }
    else if (*(int *)((int)&DAT_004c9f74 + iVar5 * 0xe1) == 9) {
      return 0;
    }
  }
  if ((ABS(*(float *)(DAT_00509728 + iVar1 * 0xc4 + 0x90)) +
       ABS(*(float *)(DAT_00509728 + 0x98 + iVar1 * 0xc4)) < _DAT_004cad38) &&
     (iVar1 = DAT_005304e8 +
              *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) *
              0xa9,
     iVar5 = *(int *)(DAT_00509728 + 0xc + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4),
     fVar2 = *(float *)(iVar1 + 0x50) - *(float *)(DAT_005304e8 + iVar5 + 0x50 + iVar5 * 0xa8),
     fVar3 = *(float *)(iVar1 + 0x58) - *(float *)(DAT_005304e8 + iVar5 + 0x58 + iVar5 * 0xa8),
     fVar2 * fVar2 + fVar3 * fVar3 < 5000.0)) {
    return 1;
  }
  return 0;
}


