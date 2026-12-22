
/* ==== FUN_00415300 @ 00415300 ==== 
 * signature: float10 __cdecl FUN_00415300(int param_1)
 * body: 00415300-0041535d
 */

float10 __cdecl FUN_00415300(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if ((param_1 < 0) || (8 < param_1)) {
    FUN_00483730((byte *)s__s___d__Incorrect_index_car____d_004a8ed4);
  }
  if (DAT_00500680 == 0) {
    fVar1 = *(float *)(&DAT_004cb988 + param_1 * 0x7c);
  }
  else {
    fVar1 = *(float *)(&DAT_004cb9a4 + param_1 * 0x7c);
  }
  fVar2 = (float10)fVar1;
  if (DAT_00500670 != 0) {
    fVar2 = fVar2 + (float10)4.0;
  }
  return fVar2;
}


