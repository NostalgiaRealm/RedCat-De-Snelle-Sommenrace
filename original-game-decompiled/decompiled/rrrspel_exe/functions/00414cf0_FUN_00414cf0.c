
/* ==== FUN_00414cf0 @ 00414cf0 ==== 
 * signature: float10 __cdecl FUN_00414cf0(int param_1)
 * body: 00414cf0-00414d4d
 */

float10 __cdecl FUN_00414cf0(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if ((param_1 < 0) || (6 < param_1)) {
    FUN_00465b80(s__s___d__Incorrect_index_car____d_0048bb00);
  }
  if (DAT_004dd3c8 == 0) {
    fVar1 = *(float *)(&DAT_004a93c8 + param_1 * 0x7c);
  }
  else {
    fVar1 = *(float *)(&DAT_004a93e4 + param_1 * 0x7c);
  }
  fVar2 = (float10)fVar1;
  if (DAT_004dd3b8 != 0) {
    fVar2 = fVar2 - (float10)-4.0;
  }
  return fVar2;
}


