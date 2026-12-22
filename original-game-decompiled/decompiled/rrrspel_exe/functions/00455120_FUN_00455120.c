
/* ==== FUN_00455120 @ 00455120 ==== 
 * signature: float10 __cdecl FUN_00455120(float * param_1, float * param_2)
 * body: 00455120-0045514a
 */

float10 __cdecl FUN_00455120(float *param_1,float *param_2)

{
  return (float10)param_1[2] * (float10)param_2[2] +
         (float10)param_1[1] * (float10)param_2[1] + (float10)*param_1 * (float10)*param_2;
}


