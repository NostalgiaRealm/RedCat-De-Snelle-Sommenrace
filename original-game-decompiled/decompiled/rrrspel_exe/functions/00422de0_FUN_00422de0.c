
/* ==== FUN_00422de0 @ 00422de0 ==== 
 * signature: undefined __cdecl FUN_00422de0(int param_1, int * param_2, int * param_3)
 * body: 00422de0-00422ec5
 */

void __cdecl FUN_00422de0(int param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  
  if ((param_1 < 0) || (DAT_004e7480 < param_1)) {
    FUN_00465b80(s__s___d__Illegal_chunk_drawing_ra_00490f9c);
  }
  lVar1 = __ftol();
  *param_2 = ((int)lVar1 - DAT_004aff50) / 0x3c;
  lVar1 = __ftol();
  *param_3 = (DAT_004aff5c - (int)lVar1) / 0x3c;
  if (*param_2 < 0) {
    *param_2 = 0;
  }
  if (DAT_004afe28 <= *param_2) {
    *param_2 = DAT_004afe28 + -1;
  }
  if (*param_3 < 0) {
    *param_3 = 0;
  }
  if (DAT_004afec0 <= *param_3) {
    *param_3 = DAT_004afec0 + -1;
  }
  return;
}


