
/* ==== FUN_004012b0 @ 004012b0 ==== 
 * signature: undefined __cdecl FUN_004012b0(int param_1, float * param_2)
 * body: 004012b0-004013b6
 */

void __cdecl FUN_004012b0(int param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  longlong lVar5;
  int iStack0000000c;
  
  iVar3 = param_1 * 0x6c;
  lVar5 = FUN_00413f90((&DAT_004a8168)[param_1 * 0x1b],param_2);
  uVar2 = (int)(uint)lVar5 >> 0x1f;
  iVar1 = ((uint)lVar5 ^ uVar2) - uVar2;
  if (500 < iVar1) {
    iVar1 = 500;
  }
  iStack0000000c = 0x46 - iVar1 / 0xf;
  if (*(float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) <
      (float)iStack0000000c) {
    fVar4 = FUN_00445e10(0x4e60c0);
    fVar4 = (float10)*(float *)(&DAT_004a81a4 + iVar3) - fVar4 * (float10)-75.0;
    *(float *)(&DAT_004a81a4 + iVar3) = (float)fVar4;
    if ((float10)100.0 < fVar4) {
      *(undefined4 *)(&DAT_004a81a4 + iVar3) = 0x42c80000;
    }
    *(undefined4 *)(&DAT_004a81a8 + iVar3) = 0;
    return;
  }
  if (param_1 < 3) {
    fVar4 = FUN_00445e10(0x4e60c0);
    fVar4 = (float10)*(float *)(&DAT_004a81a8 + iVar3) - fVar4 * (float10)-400.0;
    *(float *)(&DAT_004a81a8 + iVar3) = (float)fVar4;
    if ((float10)100.0 < fVar4) {
      *(undefined4 *)(&DAT_004a81a8 + iVar3) = 0x42c80000;
      return;
    }
  }
  else {
    *(float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = (float)iStack0000000c
    ;
  }
  return;
}


