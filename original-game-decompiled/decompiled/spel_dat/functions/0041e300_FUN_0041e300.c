
/* ==== FUN_0041e300 @ 0041e300 ==== 
 * signature: undefined __cdecl FUN_0041e300(undefined4 param_1, char * param_2, float param_3, float param_4, float param_5, float param_6, undefined4 param_7, float param_8, undefined4 param_9)
 * body: 0041e300-0041e7e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0041e300(undefined4 param_1,char *param_2,float param_3,float param_4,float param_5,
            float param_6,undefined4 param_7,float param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_ESI;
  int iVar11;
  char *pcVar12;
  float10 fVar13;
  int iStack_58;
  int iStack_50;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_8 [8];
  
  if (((int)param_8 < 0) || (2 < (int)param_8)) {
    FUN_00483730((byte *)s__s___d__Illegal_value_effect_ser_004abea8);
  }
  if ((*(int *)(&DAT_004abd98 + (int)param_8 * 0x2c) < 1) ||
     (9 < *(int *)(&DAT_004abd98 + (int)param_8 * 0x2c))) {
    FUN_00483730((byte *)s__s___d__Illegal_value_for_nr_of_f_004abf00);
  }
  iVar2 = *(int *)(&DAT_004abd9c + (int)param_8 * 0x2c);
  uVar6 = FUN_00490718((int *)0x0);
  FUN_0048fc8b(uVar6);
  fStack_44 = param_8 - 0.0;
  fStack_2c = param_3;
  fStack_28 = param_4;
  fStack_24 = param_5;
  fStack_34 = 0.0;
  fStack_40 = 0.0;
  fStack_3c = 0.0 - param_6;
  fStack_38 = fStack_44;
  fStack_30 = fStack_3c;
  fVar13 = (float10)FUN_00405e80();
  pfVar7 = (float *)FUN_00416b60(&fStack_14,&fStack_44,(float)SQRT(fVar13));
  fStack_44 = *pfVar7;
  uVar9 = 0xffffffff;
  fStack_40 = pfVar7[1];
  fStack_3c = pfVar7[2];
  pcVar12 = param_2;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9 - 1;
  fVar3 = (float)((int)uVar9 / 2);
  fStack_20 = fStack_44 * fVar3;
  fStack_1c = fStack_40 * fVar3;
  fStack_38 = fStack_20 * _DAT_004abe1c;
  fStack_34 = fStack_1c * _DAT_004abe1c;
  param_3 = param_3 - fStack_38;
  param_4 = param_4 - fStack_34;
  param_5 = param_5 - fVar3 * fStack_3c * _DAT_004abe1c;
  if ((uVar9 & 1) == 0) {
    fStack_20 = _DAT_004abe1c * fStack_44;
    fStack_1c = fStack_40 * _DAT_004abe1c;
    pfVar7 = (float *)FUN_00405e60(&fStack_14,fStack_20 * 0.5,fStack_1c * 0.5,
                                   _DAT_004abe1c * fStack_3c * 0.5);
    fStack_38 = *pfVar7;
    param_3 = fStack_38 + param_3;
    fStack_34 = pfVar7[1];
    fStack_30 = pfVar7[2];
    param_4 = param_4 + fStack_34;
    param_5 = param_5 + fStack_30;
  }
  iVar10 = -1;
  iVar8 = 0;
  if (0 < DAT_004cdc54) {
    do {
      if (*(char *)(iVar8 + DAT_004cdc60) == '\x01') {
        iVar10 = iVar8;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < DAT_004cdc54);
  }
  if (((int)(iVar10 + uVar9) < 0x1f) && (iStack_50 = 0, 0 < (int)uVar9)) {
    do {
      iVar10 = FUN_0041e1b0(param_2[iStack_50]);
      if (iVar10 == -1) {
        pfVar7 = (float *)FUN_00405e60(auStack_8,_DAT_004abe1c * fStack_44,fStack_40 * _DAT_004abe1c
                                       ,fStack_3c * _DAT_004abe1c);
        fStack_38 = *pfVar7;
        fStack_34 = pfVar7[1];
        fStack_30 = pfVar7[2];
        fVar4 = fStack_38;
        fVar5 = fStack_34;
        fVar3 = fStack_30;
      }
      else {
        iVar8 = FUN_0041e1d0();
        iVar11 = iVar8 * 0x44;
        *(int *)(iVar11 + 0x2c + DAT_004cdc50) = iStack_58;
        pfVar7 = (float *)(iVar11 + 0xc + DAT_004cdc50);
        *pfVar7 = param_3;
        pfVar7[1] = param_4;
        pfVar7[2] = param_5;
        pfVar7 = (float *)(DAT_004cdc50 + iVar11);
        *pfVar7 = fStack_2c;
        pfVar7[1] = fStack_28;
        pfVar7[2] = fStack_24;
        *(undefined4 *)(iVar11 + 0x38 + DAT_004cdc50) = param_9;
        *(undefined4 *)(iVar11 + 0x3c + DAT_004cdc50) = 0;
        if ((&PTR_FUN_004abd74)[iVar2 * 2] == (undefined *)0x0) {
          (&PTR_FUN_004abd74)[iVar2 * 2] = FUN_004745f0;
        }
        fStack_20 = 0.0;
        fStack_1c = 0.0;
        uStack_18 = 0;
        iVar10 = FUN_00474290(param_3,param_4,param_5,0,0,0,DAT_004cdc98,iVar10,
                              (&PTR_FUN_004abd74)[iVar2 * 2],unaff_ESI);
        *(int *)(iVar11 + 0x30 + DAT_004cdc50) = iVar10;
        if (iVar10 < 0) {
          FUN_00483730((byte *)s__s__d____not_enough_objects_004abf58);
        }
        FUN_0041e270(iVar10);
        fVar13 = (float10)fpatan((float10)param_8,(float10)param_6);
        iVar11 = iVar10 * 0xa9;
        *(float *)(iVar11 + 0x78 + DAT_005304e8) =
             (float)(((fVar13 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_004c2d1c) /
                    (float10)6.2831855);
        *(int *)(iVar11 + 0xc + DAT_005304e8) = iVar8;
        *(undefined1 *)(iVar11 + 0x90 + DAT_005304e8) = 1;
        FUN_004749d0(iVar11 + DAT_005304e8);
        if ((code *)(&PTR_FUN_004abd70)[iVar2 * 2] != (code *)0x0) {
          (*(code *)(&PTR_FUN_004abd70)[iVar2 * 2])(iVar10);
        }
        fStack_14 = _DAT_004abe1c * fStack_44;
        iStack_58 = iStack_58 + 1;
        fStack_10 = fStack_40 * _DAT_004abe1c;
        fVar3 = _DAT_004abe1c * fStack_3c;
        fVar4 = fStack_14;
        fVar5 = fStack_10;
      }
      param_5 = param_5 + fVar3;
      param_4 = param_4 + fVar5;
      param_3 = fVar4 + param_3;
      iStack_50 = iStack_50 + 1;
    } while (iStack_50 < (int)uVar9);
  }
  return;
}


