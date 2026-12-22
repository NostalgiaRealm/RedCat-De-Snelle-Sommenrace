
/* ==== FUN_0040a0e0 @ 0040a0e0 ==== 
 * signature: undefined __cdecl FUN_0040a0e0(int param_1)
 * body: 0040a0e0-0040a28c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040a0e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar2 = param_1;
  piVar3 = &DAT_004a0b6c;
  iVar1 = *(int *)(param_1 * 0xb0 + 0x18 + DAT_004de6c8);
  do {
    if (*piVar3 == param_1) {
      return;
    }
    piVar3 = piVar3 + 0x1b;
  } while ((int)piVar3 < 0x4a107c);
  iVar5 = 0;
  piVar3 = &DAT_004a0a28;
  while ((iVar4 = *piVar3 * 0xb0 + DAT_004de6c8, iVar1 != *(int *)(iVar4 + 0x18) ||
         (*(float *)(iVar4 + 0x84) < (float)piVar3[0xc]))) {
    piVar3 = piVar3 + 0x1b;
    iVar5 = iVar5 + 1;
    if (0x4a0b6b < (int)piVar3) {
      if ((iVar1 == DAT_004d5c04) && (FUN_00409000(param_1,&param_1,&local_4), param_1 != 0)) {
        switch(param_1) {
        case 4:
          if (DAT_004a1134 < *(float *)(DAT_004d5be8 * 0xb0 + 0x84 + DAT_004de6c8)) {
            FUN_004038d0(iVar2,DAT_004d5be8);
            return;
          }
          break;
        case 5:
          if (_DAT_004a1138 < *(float *)(DAT_004d5be8 * 0xb0 + 0x84 + DAT_004de6c8)) {
            FUN_004038d0(iVar2,DAT_004d5be8);
            return;
          }
          break;
        case 6:
          if (_DAT_004a113c < *(float *)(DAT_004d5be8 * 0xb0 + 0x84 + DAT_004de6c8)) {
            FUN_004038d0(iVar2,DAT_004d5be8);
            return;
          }
          break;
        case 8:
          if (_DAT_004a1140 < *(float *)(DAT_004d5be8 * 0xb0 + 0x84 + DAT_004de6c8)) {
            FUN_004038d0(iVar2,DAT_004d5be8);
          }
        }
      }
      return;
    }
  }
  FUN_004038d0(param_1,(&DAT_004a0a28)[iVar5 * 0x1b]);
  return;
}


