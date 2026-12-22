
/* ==== FUN_004321e0 @ 004321e0 ==== 
 * signature: undefined __cdecl FUN_004321e0(int param_1, undefined4 * param_2, float * param_3)
 * body: 004321e0-004322fa
 */

void __cdecl FUN_004321e0(int param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  iVar8 = DAT_004c9f70;
  if (((param_1 == 1) || (iVar8 = DAT_004ca051, param_1 == 2)) ||
     (iVar8 = DAT_004ca132, iVar9 = DAT_005005b0, param_1 == 3)) {
    iVar9 = iVar8;
  }
  iVar8 = DAT_00509728 + iVar9 * 0xc4;
  iVar9 = *(int *)(iVar8 + 0xc) * 0xa9 + DAT_005304e8;
  uVar3 = *(undefined4 *)(iVar9 + 0x50);
  uVar4 = *(undefined4 *)(iVar9 + 0x54);
  uVar5 = *(undefined4 *)(iVar9 + 0x58);
  fVar6 = *(float *)(iVar8 + 0x90);
  fVar7 = *(float *)(iVar8 + 0x98);
  lVar10 = __ftol();
  iVar8 = (DAT_004c2d20 & (uint)lVar10) * 4;
  fVar1 = *(float *)(iVar8 + DAT_00530538);
  fVar2 = *(float *)(iVar8 + DAT_00530580);
  *param_3 = *(float *)(iVar8 + DAT_00530580) * fVar6 - *(float *)(iVar8 + DAT_00530538) * fVar7;
  param_3[1] = 0.0;
  param_3[2] = fVar2 * fVar7 + fVar1 * fVar6;
  *param_2 = uVar3;
  param_2[1] = uVar4;
  param_2[2] = uVar5;
  return;
}


