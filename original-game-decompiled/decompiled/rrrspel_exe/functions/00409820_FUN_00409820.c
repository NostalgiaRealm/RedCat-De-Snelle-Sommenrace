
/* ==== FUN_00409820 @ 00409820 ==== 
 * signature: float10 __cdecl FUN_00409820(float * param_1)
 * body: 00409820-00409854
 */

float10 __cdecl FUN_00409820(float *param_1)

{
  return (float10)*param_1 * (float10)*param_1 +
         (float10)param_1[2] * (float10)param_1[2] + (float10)param_1[1] * (float10)param_1[1];
}


