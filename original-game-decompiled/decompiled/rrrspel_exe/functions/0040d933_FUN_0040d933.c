
/* ==== FUN_0040d933 @ 0040d933 ==== 
 * signature: undefined __stdcall FUN_0040d933(float param_1)
 * body: 0040d933-0040d93f
 */

void FUN_0040d933(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = (int)param_1 * 0x6c;
  iVar3 = DAT_0050ce28 +
          *(int *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  iVar4 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
  fVar1 = *(float *)(&DAT_004e1d14 + (*(int *)(&DAT_004a8188 + iVar6) + iVar4 * 0x34) * 0x10) -
          *(float *)(iVar3 + 0x50);
  iVar3 = *(int *)(&DAT_004a8188 + iVar6);
  iVar4 = DAT_0050ce28 +
          *(int *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  iVar5 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
  fVar2 = *(float *)(&DAT_004e1d1c + (iVar3 + iVar5 * 0x34) * 0x10) - *(float *)(iVar4 + 0x58);
  if (SQRT(fVar2 * fVar2 + fVar1 * fVar1) < 50.0) {
    *(int *)(&DAT_004a8188 + iVar6) = iVar3 + 1;
    iVar3 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
    if (*(int *)(&DAT_004a8188 + iVar6) == *(int *)(&DAT_004e1d0c + iVar3 * 0x340)) {
      *(undefined4 *)(&DAT_004a8188 + iVar6) = 0xffffffff;
      iVar3 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
      if ((&DAT_004e1d00)[iVar3 * 0xd0] == 8) {
        *(undefined4 *)(&DAT_004a816c + iVar6) = 0xe;
      }
      else {
        *(undefined4 *)(&DAT_004a816c + iVar6) = 3;
      }
    }
  }
  iVar3 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
  fStack_c = *(float *)(&DAT_004e1d14 + (*(int *)(&DAT_004a8188 + iVar6) + iVar3 * 0x34) * 0x10);
  iVar3 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
  uStack_8 = *(undefined4 *)
              (&DAT_004e1d18 + (*(int *)(&DAT_004a8188 + iVar6) + iVar3 * 0x34) * 0x10);
  iVar3 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
  uStack_4 = *(undefined4 *)
              (&DAT_004e1d1c + (*(int *)(&DAT_004a8188 + iVar6) + iVar3 * 0x34) * 0x10);
  iVar3 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
  if ((&DAT_004e1d00)[iVar3 * 0xd0] == 8) {
    iVar3 = FUN_00433a80((&DAT_004a8178)[(int)param_1 * 0x1b]);
    if (*(int *)(&DAT_004a8188 + iVar6) == *(int *)(&DAT_004e1d0c + iVar3 * 0x340) + -1) {
      *(undefined4 *)(&DAT_004a81a0 + iVar6) = 0;
      *(undefined4 *)(&DAT_004a81a8 + iVar6) = 0;
      *(undefined4 *)(&DAT_004a81a4 + iVar6) = 0;
      *(undefined4 *)(&DAT_004a81ac + iVar6) = 1;
      goto LAB_0040db90;
    }
  }
  FUN_004012b0((int)param_1,&fStack_c);
LAB_0040db90:
  FUN_004013c0(param_1,&fStack_c);
  return;
}


