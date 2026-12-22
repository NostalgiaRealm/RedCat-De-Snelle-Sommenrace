
/* ==== FUN_0041edd0 @ 0041edd0 ==== 
 * signature: undefined __cdecl FUN_0041edd0(int param_1)
 * body: 0041edd0-0041eeed
 */

void __cdecl FUN_0041edd0(int param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  iVar8 = param_1 * 0xa9;
  pfVar2 = (float *)(iVar8 + 0x50 + DAT_005304e8);
  iVar9 = *(int *)(iVar8 + 0xc + DAT_005304e8) * 0x44;
  fVar3 = *pfVar2;
  fVar4 = pfVar2[2];
  iVar5 = *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
  fVar6 = *(float *)(DAT_005304e8 + iVar5 + 0x50 + iVar5 * 0xa8);
  iVar1 = iVar9 + DAT_004cdc50;
  fVar7 = *(float *)(DAT_005304e8 + iVar5 + iVar5 * 0xa8 + 0x58);
  FUN_00464af0(0x509578);
  lVar10 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar10;
  *(float *)(iVar8 + 0x5c + DAT_005304e8) =
       ((fVar3 - fVar6) * -0.9) / (float)*(int *)(iVar9 + 0x34 + DAT_004cdc50);
  *(float *)(iVar8 + 100 + DAT_005304e8) =
       ((fVar4 - fVar7) * -0.9) / (float)*(int *)(iVar9 + 0x34 + DAT_004cdc50);
  *(undefined4 *)(iVar8 + 0x60 + DAT_005304e8) = 0;
  *(float *)(iVar8 + 0x68 + DAT_005304e8) =
       (float)(int)(0x1000 / (longlong)*(int *)(iVar9 + 0x34 + DAT_004cdc50));
  return;
}


