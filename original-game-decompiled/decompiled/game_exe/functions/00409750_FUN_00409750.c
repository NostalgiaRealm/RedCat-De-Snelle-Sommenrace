
/* ==== FUN_00409750 @ 00409750 ==== 
 * signature: float10 __cdecl FUN_00409750(float * param_1)
 * body: 00409750-00409784
 */

float10 __cdecl FUN_00409750(float *param_1)

{
  return (float10)*param_1 * (float10)*param_1 +
         (float10)param_1[2] * (float10)param_1[2] + (float10)param_1[1] * (float10)param_1[1];
}


