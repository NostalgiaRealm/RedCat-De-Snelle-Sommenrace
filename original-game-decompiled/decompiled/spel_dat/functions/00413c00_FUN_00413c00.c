
/* ==== FUN_00413c00 @ 00413c00 ==== 
 * signature: undefined __cdecl FUN_00413c00(float param_1)
 * body: 00413c00-00413f4b
 */

void __cdecl FUN_00413c00(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float local_c;
  
  fVar4 = param_1;
  bVar8 = DAT_00500680 != 0;
  fVar1 = *(float *)(&DAT_004c9fac + (int)param_1 * 0xe1);
  iVar6 = *(int *)(&DAT_004c9fb8 + (int)param_1 * 0xe1);
  iVar7 = *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  local_c = *(float *)(&DAT_004c9fb0 + (int)param_1 * 0xe1);
  fVar9 = FUN_00464af0(0x509578);
  fVar2 = (float)fVar9;
  if (fVar1 == 0.0) {
    iVar5 = iVar7 * 0xc4;
    if (0.0 <= *(float *)(iVar5 + 0x98 + DAT_00509728)) {
      *(float *)(iVar5 + 0x98 + DAT_00509728) =
           *(float *)(iVar5 + 0x98 + DAT_00509728) -
           fVar2 * *(float *)(&DAT_004cb9b8 + DAT_005005b4 * 0x7c);
      if (0.0 <= *(float *)(iVar5 + 0x98 + DAT_00509728)) goto LAB_00413d1a;
    }
    else {
      *(float *)(iVar5 + 0x98 + DAT_00509728) =
           fVar2 * *(float *)(&DAT_004cb9b8 + DAT_005005b4 * 0x7c) +
           *(float *)(iVar5 + 0x98 + DAT_00509728);
      if (*(float *)(iVar5 + 0x98 + DAT_00509728) <= 0.0) goto LAB_00413d1a;
    }
    *(undefined4 *)(iVar5 + 0x98 + DAT_00509728) = 0;
  }
LAB_00413d1a:
  if (0.0 < fVar1) {
    *(undefined4 *)(&DAT_004c9fcc + (int)fVar4 * 0xe1) = 0;
  }
  iVar7 = iVar7 * 0xc4;
  fVar3 = *(float *)(iVar7 + 0x98 + DAT_00509728);
  fVar9 = FUN_00412620(fVar4,&param_1);
  if (1.0 < *(float *)(iVar7 + 0x98 + DAT_00509728)) {
    if ((*(float *)(&DAT_004cb9a8 + DAT_005005b4 * 0x7c) < param_1) && (iVar6 < (int)(bVar8 + 4))) {
      *(int *)(&DAT_004c9fb8 + (int)fVar4 * 0xe1) = *(int *)(&DAT_004c9fb8 + (int)fVar4 * 0xe1) + 1;
      fVar9 = FUN_00412620(fVar4,&param_1);
    }
    if ((param_1 < *(float *)(&DAT_004cb9ac + DAT_005005b4 * 0x7c)) && (0 < iVar6)) {
      *(int *)(&DAT_004c9fb8 + (int)fVar4 * 0xe1) = *(int *)(&DAT_004c9fb8 + (int)fVar4 * 0xe1) + -1
      ;
      fVar9 = FUN_00412620(fVar4,&param_1);
    }
  }
  fVar10 = (float10)*(float *)(&DAT_004cb9b4 + DAT_005005b4 * 0x7c);
  if ((float10)0.0 < fVar10) {
    fVar10 = -fVar10;
  }
  if (*(int *)(&DAT_004c9fb4 + (int)fVar4 * 0xe1) != 0) {
    fVar9 = (float10)0.0;
    fVar10 = (float10)0.0;
  }
  *(float *)(iVar7 + 0x98 + DAT_00509728) =
       (float)((fVar9 * (float10)fVar1 + fVar10 * (float10)local_c) * (float10)fVar2 +
              (float10)fVar3);
  if (0.0 < local_c) {
    iVar6 = DAT_00509728;
    if ((ABS(*(float *)(iVar7 + 0x98 + DAT_00509728)) < 0.4) &&
       (*(int *)(&DAT_004c9fcc + (int)fVar4 * 0xe1) == 0)) {
      *(undefined4 *)(iVar7 + 0x98 + DAT_00509728) = 0;
      iVar6 = DAT_00509728;
      *(undefined4 *)(&DAT_004c9fcc + (int)fVar4 * 0xe1) = 1;
    }
    local_c = local_c * *(float *)(iVar7 + 0x98 + iVar6);
    if (1000.0 < local_c) {
      local_c = 1000.0;
    }
    fVar9 = FUN_00464af0(0x509578);
    *(float *)(iVar7 + iVar6 + 0x9c) =
         (float)((float10)*(float *)(iVar7 + iVar6 + 0x9c) - fVar9 * (float10)local_c);
  }
  if (*(float *)(iVar7 + 0x98 + DAT_00509728) < -13.333) {
    *(undefined4 *)(iVar7 + 0x98 + DAT_00509728) = 0xc15553f8;
  }
  iVar7 = iVar7 + DAT_00509728;
  fVar9 = FUN_00410750((int)fVar4);
  *(float *)(iVar7 + 0x98) = (float)fVar9;
  return;
}


