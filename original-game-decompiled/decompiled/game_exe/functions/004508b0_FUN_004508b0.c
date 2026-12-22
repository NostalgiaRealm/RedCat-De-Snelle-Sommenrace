
/* ==== FUN_004508b0 @ 004508b0 ==== 
 * signature: undefined4 __cdecl FUN_004508b0(float * param_1, float * param_2)
 * body: 004508b0-00450901
 */

undefined4 __cdecl FUN_004508b0(float *param_1,float *param_2)

{
  undefined4 local_8;
  
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


