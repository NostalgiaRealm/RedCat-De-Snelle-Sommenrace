
/* ==== FUN_00406ba0 @ 00406ba0 ==== 
 * signature: undefined __cdecl FUN_00406ba0(int param_1)
 * body: 00406ba0-00406d4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406ba0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  iVar2 = param_1;
  iVar1 = *(int *)(DAT_00509728 + 0x1c + param_1 * 0xc4);
  piVar3 = &DAT_004ca213;
  do {
    if (*piVar3 == param_1) {
      return;
    }
    piVar3 = (int *)((int)piVar3 + 0xe1);
  } while ((int)piVar3 < 0x4cac9f);
  iVar4 = 0;
  piVar3 = &DAT_004c9f70;
  while ((iVar1 != *(int *)(DAT_00509728 + 0x1c + *piVar3 * 0xc4) ||
         (*(float *)(DAT_00509728 + *piVar3 * 0xc4 + 0x98) < (float)piVar3[0xc]))) {
    piVar3 = (int *)((int)piVar3 + 0xe1);
    iVar4 = iVar4 + 1;
    if (0x4ca212 < (int)piVar3) {
      if ((iVar1 == DAT_005005cc) && (FUN_00405730(param_1,&param_1,&local_4), param_1 != 0)) {
        switch(param_1) {
        case 4:
          if (DAT_004cad54 < *(float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4)) {
            FUN_00402510(iVar2,DAT_005005b0);
            return;
          }
          break;
        case 5:
          if (_DAT_004cad58 < *(float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4)) {
            FUN_00402510(iVar2,DAT_005005b0);
            return;
          }
          break;
        case 6:
          if (_DAT_004cad5c < *(float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4)) {
            FUN_00402510(iVar2,DAT_005005b0);
            return;
          }
          break;
        case 8:
          if (_DAT_004cad60 < *(float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4)) {
            FUN_00402510(iVar2,DAT_005005b0);
          }
        }
      }
      return;
    }
  }
  FUN_00402510(param_1,*(int *)((int)&DAT_004c9f70 + iVar4 * 0xe1));
  return;
}


