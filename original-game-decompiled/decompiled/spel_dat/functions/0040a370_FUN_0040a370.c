
/* ==== FUN_0040a370 @ 0040a370 ==== 
 * signature: undefined __cdecl FUN_0040a370(float param_1)
 * body: 0040a370-0040a57a
 */

void __cdecl FUN_0040a370(float param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float *unaff_ESI;
  float10 fVar4;
  undefined4 uStack00000008;
  float *pfVar5;
  float afStack_14 [3];
  undefined1 auStack_8 [8];
  
  piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  pfVar2 = (float *)FUN_00411660(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  if ((int)pfVar2 < 0) {
    FUN_00483730((byte *)s_Could_not_initialize_the_world_m_004a6d0c);
  }
  pfVar5 = pfVar2;
  iVar3 = FUN_00411760((int)pfVar2);
  uStack00000008 = *(undefined4 *)(&DAT_004c9f90 + (int)param_1 * 0xe1);
  iVar3 = FUN_004092c0(param_1,(int)pfVar2,5,iVar3,auStack_8,afStack_14,pfVar5);
  *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = uStack00000008;
  }
  else {
    iVar3 = FUN_00404de0(*(int *)(DAT_00509728 + 0x1c + *piVar1 * 0xc4),
                         *(int *)(DAT_00509728 + 0x1c +
                                 *(int *)(&DAT_004c9f78 + (int)param_1 * 0xe1) * 0xc4));
    if (iVar3 == 0) {
      FUN_004010c0((int)param_1,afStack_14);
    }
    else if (*(float *)(DAT_00509728 + 0x98 + *(int *)(&DAT_004c9f78 + (int)param_1 * 0xe1) * 0xc4)
             < *(float *)(DAT_00509728 + 0x98 + *piVar1 * 0xc4)) {
      fVar4 = FUN_00464af0(0x509578);
      fVar4 = fVar4 * (float10)400.0 + (float10)*(float *)(&DAT_004c9fb0 + (int)param_1 * 0xe1);
      *(float *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = (float)fVar4;
      if ((float10)100.0 < fVar4) {
        *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0x42c80000;
      }
      *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
    }
    FUN_00401030((int)param_1,(int)auStack_8,unaff_ESI);
  }
  FUN_00413c00(param_1);
  FUN_00413f50(param_1);
  if (*(float *)(DAT_00509728 + 0x98 + *piVar1 * 0xc4) < 0.0) {
    *(undefined4 *)(DAT_00509728 + 0x98 + *piVar1 * 0xc4) = 0;
    FUN_004137d0(*piVar1);
    *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
  }
  if (*(float *)(DAT_00509728 + 0x98 + *(int *)(&DAT_004c9f78 + (int)param_1 * 0xe1) * 0xc4) <= 0.0)
  {
    *(undefined4 *)(&DAT_004c9f88 + (int)param_1 * 0xe1) = 0;
  }
  FUN_00412a30(*piVar1);
  FUN_00412720(*piVar1);
  FUN_00412840(*piVar1);
  FUN_00411710((int)pfVar2);
  return;
}


