
/* ==== FUN_0044cb00 @ 0044cb00 ==== 
 * signature: int __stdcall FUN_0044cb00(float * param_1, float * param_2)
 * body: 0044cb00-0044cb7c
 */

int FUN_0044cb00(float *param_1,float *param_2)

{
  int iVar1;
  longlong lVar2;
  
  if (0.0 <= param_1[2] * *param_2 - param_2[2] * *param_1) {
    FUN_0046df10();
  }
  else {
    FUN_0046df10();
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


