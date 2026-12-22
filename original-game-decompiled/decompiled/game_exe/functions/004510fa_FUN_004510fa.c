
/* ==== FUN_004510fa @ 004510fa ==== 
 * signature: undefined4 __cdecl FUN_004510fa(float * param_1, float * param_2)
 * body: 004510fa-00451146
 */

undefined4 __cdecl FUN_004510fa(float *param_1,float *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == *param_2) {
    if (param_1[1] == param_2[1]) {
      if (param_1[2] == param_2[2]) {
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


