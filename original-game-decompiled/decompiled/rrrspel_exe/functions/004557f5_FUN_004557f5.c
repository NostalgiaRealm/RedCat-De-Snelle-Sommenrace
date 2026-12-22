
/* ==== FUN_004557f5 @ 004557f5 ==== 
 * signature: undefined4 __cdecl FUN_004557f5(float * param_1, float param_2, float param_3, float param_4)
 * body: 004557f5-00455839
 */

undefined4 __cdecl FUN_004557f5(float *param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  
  if (*param_1 == param_2) {
    if (param_1[1] == param_3) {
      if (param_1[2] == param_4) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


