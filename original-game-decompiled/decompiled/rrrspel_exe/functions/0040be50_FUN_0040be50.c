
/* ==== FUN_0040be50 @ 0040be50 ==== 
 * signature: undefined4 __cdecl FUN_0040be50(int param_1)
 * body: 0040be50-0040beba
 */

undefined4 __cdecl FUN_0040be50(int param_1)

{
  float *pfVar1;
  float fVar2;
  float10 fVar3;
  
  fVar2 = (float)FUN_0040a990(param_1);
  if (fVar2 == -NAN) {
    return 1;
  }
  pfVar1 = (float *)(DAT_004e6030 + 0x7c + param_1 * 0xb0);
  fVar3 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(DAT_004e6030 + 0x7c + param_1 * 0xb0) * (float10)20.0
                   );
  FUN_0040bdb0(fVar2);
  FUN_0040bd20((int)fVar2);
  return 1;
}


