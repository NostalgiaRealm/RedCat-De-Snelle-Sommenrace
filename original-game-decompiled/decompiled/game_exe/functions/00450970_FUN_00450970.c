
/* ==== FUN_00450970 @ 00450970 ==== 
 * signature: float10 __cdecl FUN_00450970(float * param_1, float * param_2)
 * body: 00450970-0045099a
 */

float10 __cdecl FUN_00450970(float *param_1,float *param_2)

{
  return (float10)param_1[2] * (float10)param_2[2] +
         (float10)param_1[1] * (float10)param_2[1] + (float10)*param_1 * (float10)*param_2;
}


