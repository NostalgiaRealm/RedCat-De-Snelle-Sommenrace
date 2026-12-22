
/* ==== FUN_004236c6 @ 004236c6 ==== 
 * signature: undefined __stdcall FUN_004236c6(int param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 004236c6-004236cf
 */

void FUN_004236c6(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  
  if ((param_1 < 0) || (DAT_0050ab20 < param_1)) {
    FUN_00483730((byte *)s__s___d__Illegal_chunk_drawing_ra_004af224);
  }
  lVar1 = __ftol();
  *param_3 = ((int)lVar1 - DAT_004d2b28) / 0x3c;
  lVar1 = __ftol();
  *param_4 = (DAT_004d2b34 - (int)lVar1) / 0x3c;
  if (*param_3 < 0) {
    *param_3 = 0;
  }
  if (DAT_004d2a00 <= *param_3) {
    *param_3 = DAT_004d2a00 + -1;
  }
  if (*param_4 < 0) {
    *param_4 = 0;
  }
  if (DAT_004d2a98 <= *param_4) {
    *param_4 = DAT_004d2a98 + -1;
  }
  return;
}


