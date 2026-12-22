
/* ==== FUN_004016a0 @ 004016a0 ==== 
 * signature: longlong __cdecl FUN_004016a0(float param_1, float * param_2)
 * body: 004016a0-004018d4
 */

longlong __cdecl FUN_004016a0(float param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = (int)param_1 * 0xb0;
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar5);
  pfVar1 = (float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (4096.0 <= *(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar5);
  pfVar1 = (float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (*(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 - -4096.0;
  }
  iVar4 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar5) * 0xa9;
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
  FUN_004659d0(s_delta_x__f_z__f_004874fc);
  fpatan((float10)(fVar2 - fVar3) / (float10)param_1,(float10)1);
  FUN_004659d0(s_hoek___f_00487510);
  FUN_004659d0(s_Diff___f_0048751c);
  FUN_004659d0(s_Diff___f_00487528);
  lVar6 = __ftol();
  return lVar6;
}


