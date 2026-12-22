
/* ==== FUN_0045123a @ 0045123a ==== 
 * signature: int __stdcall FUN_0045123a(float * param_1, float * param_2)
 * body: 0045123a-0045123f
 */

int FUN_0045123a(float *param_1,float *param_2)

{
  int iVar1;
  longlong lVar2;
  
  if (0.0 <= param_1[2] * *param_2 - param_2[2] * *param_1) {
    FUN_00472880();
  }
  else {
    FUN_00472880();
  }
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  if (iVar1 < -10000) {
    iVar1 = -10000;
  }
  if (10000 < iVar1) {
    iVar1 = 10000;
  }
  return iVar1;
}


