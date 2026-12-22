
/* ==== FUN_0040d140 @ 0040d140 ==== 
 * signature: undefined __cdecl FUN_0040d140(float param_1)
 * body: 0040d140-0040d360
 */

void __cdecl FUN_0040d140(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ed50((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_004611f0(s_Could_not_initialize_the_world_m_00482c9c);
  }
  iVar3 = FUN_0040ee60(iVar2);
  uVar1 = *(undefined4 *)(&DAT_004a0a48 + iVar4);
  iVar3 = FUN_0040bf50((int)param_1,iVar2,5,iVar3,local_c,local_18);
  *(int *)(&DAT_004a0a48 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a0a48 + iVar4) = uVar1;
  }
  else {
    iVar3 = FUN_00408620(*(int *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004de6c8)
                         ,*(int *)(*(int *)(&DAT_004a0a30 + iVar4) * 0xb0 + 0x18 + DAT_004de6c8));
    if (iVar3 == 0) {
      FUN_004012b0((int)param_1,local_18);
    }
    else if (*(float *)(*(int *)(&DAT_004a0a30 + iVar4) * 0xb0 + 0x84 + DAT_004de6c8) <
             *(float *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8)) {
      fVar5 = FUN_00442180(0x4de758);
      fVar5 = (float10)*(float *)(&DAT_004a0a68 + iVar4) - fVar5 * (float10)-400.0;
      *(float *)(&DAT_004a0a68 + iVar4) = (float)fVar5;
      if ((float10)100.0 < fVar5) {
        *(undefined4 *)(&DAT_004a0a68 + iVar4) = 0x42c80000;
      }
      *(undefined4 *)(&DAT_004a0a64 + iVar4) = 0;
    }
    FUN_00401220((int)param_1,local_c);
  }
  FUN_00413d90(param_1);
  FUN_004140c0((int)param_1);
  if (*(float *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) < 0.0) {
    *(undefined4 *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) = 0;
    FUN_00413850((&DAT_004a0a28)[(int)param_1 * 0x1b]);
    *(undefined4 *)(&DAT_004a0a68 + iVar4) = 0;
  }
  if (*(float *)(*(int *)(&DAT_004a0a30 + iVar4) * 0xb0 + 0x84 + DAT_004de6c8) <= 0.0) {
    *(undefined4 *)(&DAT_004a0a40 + iVar4) = 0;
  }
  FUN_00412940((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  FUN_00412650((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  FUN_0040ee10(iVar2);
  return;
}


