
/* ==== FUN_0040d050 @ 0040d050 ==== 
 * signature: undefined __cdecl FUN_0040d050(int param_1)
 * body: 0040d050-0040d1ad
 */

void __cdecl FUN_0040d050(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = FUN_004468f0(*(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030),
                       *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030));
  if (0x1e < iVar3) {
    *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x34 + DAT_004e6030) = 0;
    FUN_00403af0(param_1);
    return;
  }
  FUN_00412c20((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412920((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[param_1 * 0x1b]);
  fVar2 = *(float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030);
  pfVar1 = (float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030);
  fVar4 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  fVar2 = *(float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004e6030);
  pfVar1 = (float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004e6030);
  fVar4 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  fVar2 = *(float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004e6030);
  pfVar1 = (float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004e6030);
  fVar4 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  return;
}


