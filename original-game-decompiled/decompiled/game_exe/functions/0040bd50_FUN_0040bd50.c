
/* ==== FUN_0040bd50 @ 0040bd50 ==== 
 * signature: undefined4 __cdecl FUN_0040bd50(int param_1)
 * body: 0040bd50-0040bdba
 */

undefined4 __cdecl FUN_0040bd50(int param_1)

{
  float *pfVar1;
  float fVar2;
  float10 fVar3;
  
  fVar2 = (float)FUN_0040a890(param_1);
  if (fVar2 == -NAN) {
    return 1;
  }
  pfVar1 = (float *)(DAT_004de6c8 + 0x7c + param_1 * 0xb0);
  fVar3 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(DAT_004de6c8 + 0x7c + param_1 * 0xb0) * (float10)20.0
                   );
  FUN_0040bcb0(fVar2);
  FUN_0040bc20((int)fVar2);
  return 1;
}


