
/* ==== FUN_0040b2a0 @ 0040b2a0 ==== 
 * signature: undefined __cdecl FUN_0040b2a0(float param_1)
 * body: 0040b2a0-0040b333
 */

void __cdecl FUN_0040b2a0(float param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  fVar2 = FUN_00445e10(0x4e60c0);
  *(float *)(&DAT_004a88a4 + (int)param_1 * 0x24) =
       (float)((float10)*(float *)(&DAT_004a88a4 + (int)param_1 * 0x24) - fVar2);
  FUN_0040b150(param_1);
  pfVar1 = (float *)((&DAT_004a8888)[(int)param_1 * 9] * 0xb0 + 0x8c + DAT_004e6030);
  fVar2 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar2 * (float10)*(float *)((&DAT_004a8888)[(int)param_1 * 9] * 0xb0 + 0x8c +
                                              DAT_004e6030) * (float10)3.0);
  *(undefined4 *)((&DAT_004a8888)[(int)param_1 * 9] * 0xb0 + 0x38 + DAT_004e6030) = 0;
  return;
}


