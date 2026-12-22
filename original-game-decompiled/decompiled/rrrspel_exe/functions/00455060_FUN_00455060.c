
/* ==== FUN_00455060 @ 00455060 ==== 
 * signature: undefined4 __cdecl FUN_00455060(float * param_1, float * param_2)
 * body: 00455060-004550b1
 */

undefined4 __cdecl FUN_00455060(float *param_1,float *param_2)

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


