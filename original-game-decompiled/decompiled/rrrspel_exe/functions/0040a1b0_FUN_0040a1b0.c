
/* ==== FUN_0040a1b0 @ 0040a1b0 ==== 
 * signature: undefined __cdecl FUN_0040a1b0(int param_1)
 * body: 0040a1b0-0040a35c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040a1b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar2 = param_1;
  piVar3 = &DAT_004a82ac;
  iVar1 = *(int *)(param_1 * 0xb0 + 0x18 + DAT_004e6030);
  do {
    if (*piVar3 == param_1) {
      return;
    }
    piVar3 = piVar3 + 0x1b;
  } while ((int)piVar3 < 0x4a87bc);
  iVar5 = 0;
  piVar3 = &DAT_004a8168;
  while ((iVar4 = *piVar3 * 0xb0 + DAT_004e6030, iVar1 != *(int *)(iVar4 + 0x18) ||
         (*(float *)(iVar4 + 0x84) < (float)piVar3[0xc]))) {
    piVar3 = piVar3 + 0x1b;
    iVar5 = iVar5 + 1;
    if (0x4a82ab < (int)piVar3) {
      if ((iVar1 == DAT_004dd33c) && (FUN_004090c0(param_1,&param_1,&local_4), param_1 != 0)) {
        switch(param_1) {
        case 4:
          if (DAT_004a8874 < *(float *)(DAT_004dd320 * 0xb0 + 0x84 + DAT_004e6030)) {
            FUN_00403950(iVar2,DAT_004dd320);
            return;
          }
          break;
        case 5:
          if (_DAT_004a8878 < *(float *)(DAT_004dd320 * 0xb0 + 0x84 + DAT_004e6030)) {
            FUN_00403950(iVar2,DAT_004dd320);
            return;
          }
          break;
        case 6:
          if (_DAT_004a887c < *(float *)(DAT_004dd320 * 0xb0 + 0x84 + DAT_004e6030)) {
            FUN_00403950(iVar2,DAT_004dd320);
            return;
          }
          break;
        case 8:
          if (_DAT_004a8880 < *(float *)(DAT_004dd320 * 0xb0 + 0x84 + DAT_004e6030)) {
            FUN_00403950(iVar2,DAT_004dd320);
          }
        }
      }
      return;
    }
  }
  FUN_00403950(param_1,(&DAT_004a8168)[iVar5 * 0x1b]);
  return;
}


