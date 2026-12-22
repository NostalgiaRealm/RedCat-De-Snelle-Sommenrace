
/* ==== FUN_00436a00 @ 00436a00 ==== 
 * signature: undefined4 __cdecl FUN_00436a00(int param_1)
 * body: 00436a00-00436c5e
 */

undefined4 __cdecl FUN_00436a00(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0x3f800000;
  local_4 = 0;
  iVar1 = (&DAT_004cd140)[DAT_004cd190] * 0x160 + 8 + DAT_0050b4a0;
  iVar8 = param_1 * 0xc4;
  iVar2 = *(int *)(iVar8 + 0xc + DAT_00509728);
  iVar7 = DAT_005304e8 + iVar2;
  fVar3 = *(float *)(iVar7 + 0x50 + iVar2 * 0xa8) -
          *(float *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 8 + DAT_0050b4a0);
  fVar4 = *(float *)(iVar7 + 0x54 + iVar2 * 0xa8) - *(float *)(iVar1 + 4);
  fVar5 = *(float *)(iVar7 + iVar2 * 0xa8 + 0x58) - *(float *)(iVar1 + 8);
  if (((fVar3 != 0.0) || (fVar4 != 0.0)) || (fVar5 != 0.0)) {
    fVar9 = (float10)FUN_00405e80();
    fVar9 = SQRT(fVar9);
    pfVar6 = (float *)FUN_00405e60(local_18,(float)((float10)fVar3 / fVar9),
                                   (float)((float10)fVar4 / fVar9),(float)((float10)fVar5 / fVar9));
    local_18[1] = 0.0;
    fVar4 = 0.0 - (0.0 - *pfVar6);
    fVar3 = (pfVar6[2] - 0.0) - 0.0;
    local_18[0] = fVar4;
    local_18[2] = fVar3;
    FUN_004760f0((undefined4 *)(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x10),
                 pfVar6[2] - 0.0,0,0.0 - *pfVar6);
    FUN_00476110(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x10,local_c,local_8,
                 local_4);
    FUN_00476130(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x10,fVar4,0,fVar3);
  }
  return 1;
}


