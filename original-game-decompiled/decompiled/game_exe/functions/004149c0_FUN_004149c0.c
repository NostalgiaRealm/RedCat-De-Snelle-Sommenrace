
/* ==== FUN_004149c0 @ 004149c0 ==== 
 * signature: float10 __cdecl FUN_004149c0(int param_1)
 * body: 004149c0-00414a1d
 */

float10 __cdecl FUN_004149c0(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if ((param_1 < 0) || (6 < param_1)) {
    FUN_004611f0(s__s___d__Incorrect_index_car____d_00484a30);
  }
  if (DAT_004d5c90 == 0) {
    fVar1 = *(float *)(&DAT_004a1c88 + param_1 * 0x7c);
  }
  else {
    fVar1 = *(float *)(&DAT_004a1ca4 + param_1 * 0x7c);
  }
  fVar2 = (float10)fVar1;
  if (DAT_004d5c80 != 0) {
    fVar2 = fVar2 - (float10)-4.0;
  }
  return fVar2;
}


