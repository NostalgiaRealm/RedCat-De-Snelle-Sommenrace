
/* ==== FUN_0040b690 @ 0040b690 ==== 
 * signature: undefined __cdecl FUN_0040b690(int param_1)
 * body: 0040b690-0040b85a
 */

void __cdecl FUN_0040b690(int param_1)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  iVar5 = param_1 * 0x24;
  iVar4 = (&DAT_004a8888)[param_1 * 9];
  iVar2 = FUN_00433a80(*(int *)(&DAT_004a889c + iVar5));
  if (*(int *)(&DAT_004a8898 + iVar5) < *(int *)(&DAT_004e1d0c + iVar2 * 0x340)) {
    iVar5 = iVar4 * 0xb0;
    iVar2 = *(int *)(*(int *)(DAT_004e6030 + 0x20 + iVar5) * 0x50 + 0x18 + DAT_004e7d78);
    if (iVar2 != -1) {
      uVar3 = FUN_0040f710(iVar4,iVar2);
      if ((char)uVar3 == '\x01') {
        iVar2 = -1;
      }
      if (iVar2 != -1) {
        pfVar1 = (float *)(DAT_004e6030 + 0x84 + iVar5);
        fVar6 = FUN_00445e10(0x4e60c0);
        *pfVar1 = (float)((float10)*pfVar1 -
                         fVar6 * (float10)*(float *)(DAT_004e6030 + 0x84 + iVar5) * (float10)4.0);
        pfVar1 = (float *)(DAT_004e6030 + 0x7c + iVar5);
        fVar6 = FUN_00445e10(0x4e60c0);
        *pfVar1 = (float)((float10)*pfVar1 -
                         fVar6 * (float10)*(float *)(DAT_004e6030 + 0x7c + iVar5) * (float10)4.0);
        pfVar1 = (float *)(DAT_004e6030 + 0x8c + iVar5);
        fVar6 = FUN_00445e10(0x4e60c0);
        *pfVar1 = (float)((float10)*pfVar1 -
                         fVar6 * (float10)*(float *)(DAT_004e6030 + 0x8c + iVar5) * (float10)4.0);
        return;
      }
    }
    FUN_0040af90(param_1);
    pfVar1 = (float *)(DAT_004e6030 + 0x84 + iVar5);
    if (DAT_004a8874 <= *(float *)(DAT_004e6030 + 0x84 + iVar5)) {
      *pfVar1 = DAT_004a8874;
    }
    else {
      fVar6 = FUN_00445e10(0x4e60c0);
      *pfVar1 = (float)((float10)*pfVar1 - fVar6 * (float10)-5.0);
    }
    if (*(float *)(DAT_004e6030 + 0x84 + iVar5) < 5.0) {
      *(undefined4 *)(DAT_004e6030 + 0x84 + iVar5) = 0x40a00000;
      return;
    }
  }
  else {
    iVar4 = iVar4 * 0xb0;
    *(undefined4 *)(DAT_004e6030 + 0x84 + iVar4) = 0;
    *(undefined4 *)(DAT_004e6030 + 0x7c + iVar4) = 0;
    *(undefined4 *)(DAT_004e6030 + 0x8c + iVar4) = 0;
    *(undefined4 *)(DAT_004e6030 + 0x34 + iVar4) = 0;
    (&DAT_004e2030)[*(int *)(&DAT_004a889c + iVar5) * 0xd0] = 0;
  }
  return;
}


