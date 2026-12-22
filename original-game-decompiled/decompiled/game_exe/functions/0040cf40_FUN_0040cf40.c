
/* ==== FUN_0040cf40 @ 0040cf40 ==== 
 * signature: undefined __cdecl FUN_0040cf40(int param_1)
 * body: 0040cf40-0040d09d
 */

void __cdecl FUN_0040cf40(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = FUN_00442c50(*(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004de6c8),
                       *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8));
  if (0x1e < iVar3) {
    *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x34 + DAT_004de6c8) = 0;
    FUN_00403a70(param_1);
    return;
  }
  FUN_00412940((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412650((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[param_1 * 0x1b]);
  fVar2 = *(float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8);
  pfVar1 = (float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8);
  fVar4 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  fVar2 = *(float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004de6c8);
  pfVar1 = (float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004de6c8);
  fVar4 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  fVar2 = *(float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004de6c8);
  pfVar1 = (float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004de6c8);
  fVar4 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 3.0));
  return;
}


