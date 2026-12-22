
/* ==== FUN_004228c0 @ 004228c0 ==== 
 * signature: undefined __cdecl FUN_004228c0(int param_1, int * param_2, int * param_3)
 * body: 004228c0-004229a3
 */

void __cdecl FUN_004228c0(int param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  
  if ((param_1 < 0) || (DAT_004dfb18 < param_1)) {
    FUN_004611f0(s__s___d__Illegal_chunk_drawing_ra_00489ecc);
  }
  lVar1 = __ftol();
  *param_2 = ((int)lVar1 - DAT_004a8818) / 0x3c;
  lVar1 = __ftol();
  *param_3 = (DAT_004a8824 - (int)lVar1) / 0x3c;
  if (*param_2 < 0) {
    *param_2 = 0;
  }
  if (DAT_004a86f0 <= *param_2) {
    *param_2 = DAT_004a86f0 + -1;
  }
  if (*param_3 < 0) {
    *param_3 = 0;
  }
  if (DAT_004a8788 <= *param_3) {
    *param_3 = DAT_004a8788 + -1;
  }
  return;
}


