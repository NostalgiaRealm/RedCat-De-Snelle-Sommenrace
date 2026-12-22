
/* ==== FUN_00401660 @ 00401660 ==== 
 * signature: longlong __cdecl FUN_00401660(float param_1, float * param_2)
 * body: 00401660-00401894
 */

longlong __cdecl FUN_00401660(float param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = (int)param_1 * 0xb0;
  iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar5);
  pfVar1 = (float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (4096.0 <= *(float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar5);
  pfVar1 = (float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (*(float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 - -4096.0;
  }
  iVar4 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar5) * 0xa9;
  param_1 = *param_2 - *(float *)(iVar4 + 0x50);
  fVar2 = param_2[2];
  fVar3 = *(float *)(iVar4 + 0x58);
  if (param_1 == 0.0) {
    param_1 = 0.1;
  }
  if ((0.0 < param_1) && (param_1 < 0.1)) {
    param_1 = 0.1;
  }
  if ((param_1 < 0.0) && (-0.1 < param_1)) {
    param_1 = -0.1;
  }
  FUN_00461040(s_delta_x__f_z__f_0048046c);
  fpatan((float10)(fVar2 - fVar3) / (float10)param_1,(float10)1);
  FUN_00461040(s_hoek___f_00480480);
  FUN_00461040(s_Diff___f_0048048c);
  FUN_00461040(s_Diff___f_00480498);
  lVar6 = __ftol();
  return lVar6;
}


