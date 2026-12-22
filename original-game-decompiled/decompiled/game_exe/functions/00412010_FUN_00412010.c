
/* ==== FUN_00412010 @ 00412010 ==== 
 * signature: undefined __cdecl FUN_00412010(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, float * param_7, float * param_8, float * param_9, float * param_10)
 * body: 00412010-0041208c
 */

void __cdecl
FUN_00412010(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7,float *param_8,float *param_9,float *param_10)

{
  *param_9 = *param_5 + *param_7 + *param_1 + *param_3;
  param_9[1] = param_3[1] + param_1[1] + param_7[1] + param_5[1];
  param_9[2] = param_7[2] + param_5[2] + param_3[2] + param_1[2];
  *param_10 = *param_4 + *param_6 + *param_2 + *param_8;
  param_10[1] = param_8[1] + param_2[1] + param_6[1] + param_4[1];
  param_10[2] = param_8[2] + param_6[2] + param_4[2] + param_2[2];
  return;
}


