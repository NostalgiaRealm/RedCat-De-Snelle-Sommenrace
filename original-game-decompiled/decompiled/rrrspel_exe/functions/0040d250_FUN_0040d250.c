
/* ==== FUN_0040d250 @ 0040d250 ==== 
 * signature: undefined __cdecl FUN_0040d250(float param_1)
 * body: 0040d250-0040d470
 */

void __cdecl FUN_0040d250(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ef00((&DAT_004a8168)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_00465b80(s_Could_not_initialize_the_world_m_00489d2c);
  }
  iVar3 = FUN_0040f010(iVar2);
  uVar1 = *(undefined4 *)(&DAT_004a8188 + iVar4);
  iVar3 = FUN_0040c050((int)param_1,iVar2,5,iVar3,local_c,local_18);
  *(int *)(&DAT_004a8188 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a8188 + iVar4) = uVar1;
  }
  else {
    iVar3 = FUN_004086e0(*(int *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030)
                         ,*(int *)(*(int *)(&DAT_004a8170 + iVar4) * 0xb0 + 0x18 + DAT_004e6030));
    if (iVar3 == 0) {
      FUN_004012b0((int)param_1,local_18);
    }
    else if (*(float *)(*(int *)(&DAT_004a8170 + iVar4) * 0xb0 + 0x84 + DAT_004e6030) <
             *(float *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030)) {
      fVar5 = FUN_00445e10(0x4e60c0);
      fVar5 = (float10)*(float *)(&DAT_004a81a8 + iVar4) - fVar5 * (float10)-400.0;
      *(float *)(&DAT_004a81a8 + iVar4) = (float)fVar5;
      if ((float10)100.0 < fVar5) {
        *(undefined4 *)(&DAT_004a81a8 + iVar4) = 0x42c80000;
      }
      *(undefined4 *)(&DAT_004a81a4 + iVar4) = 0;
    }
    FUN_00401220((int)param_1,local_c);
  }
  FUN_00414090(param_1);
  FUN_004143c0((int)param_1);
  if (*(float *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) < 0.0) {
    *(undefined4 *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = 0;
    FUN_00413b40((&DAT_004a8168)[(int)param_1 * 0x1b]);
    *(undefined4 *)(&DAT_004a81a8 + iVar4) = 0;
  }
  if (*(float *)(*(int *)(&DAT_004a8170 + iVar4) * 0xb0 + 0x84 + DAT_004e6030) <= 0.0) {
    *(undefined4 *)(&DAT_004a8180 + iVar4) = 0;
  }
  FUN_00412c20((&DAT_004a8168)[(int)param_1 * 0x1b]);
  FUN_00412920((&DAT_004a8168)[(int)param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[(int)param_1 * 0x1b]);
  FUN_0040efc0(iVar2);
  return;
}


