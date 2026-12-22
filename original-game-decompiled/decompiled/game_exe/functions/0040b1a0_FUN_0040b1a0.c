
/* ==== FUN_0040b1a0 @ 0040b1a0 ==== 
 * signature: undefined __cdecl FUN_0040b1a0(float param_1)
 * body: 0040b1a0-0040b233
 */

void __cdecl FUN_0040b1a0(float param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  fVar2 = FUN_00442180(0x4de758);
  *(float *)(&DAT_004a1164 + (int)param_1 * 0x24) =
       (float)((float10)*(float *)(&DAT_004a1164 + (int)param_1 * 0x24) - fVar2);
  FUN_0040b050(param_1);
  pfVar1 = (float *)((&DAT_004a1148)[(int)param_1 * 9] * 0xb0 + 0x8c + DAT_004de6c8);
  fVar2 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar2 * (float10)*(float *)((&DAT_004a1148)[(int)param_1 * 9] * 0xb0 + 0x8c +
                                              DAT_004de6c8) * (float10)3.0);
  *(undefined4 *)((&DAT_004a1148)[(int)param_1 * 9] * 0xb0 + 0x38 + DAT_004de6c8) = 0;
  return;
}


