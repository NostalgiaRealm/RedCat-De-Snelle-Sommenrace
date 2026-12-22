
/* ==== FUN_004123a0 @ 004123a0 ==== 
 * signature: undefined __cdecl FUN_004123a0(int param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, float * param_7)
 * body: 004123a0-0041246c
 */

void __cdecl
FUN_004123a0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  int iVar1;
  
  iVar1 = param_1 * 0xb0;
  FUN_00444940((void *)(DAT_004e6030 + iVar1),*param_2,param_2[1],param_2[2],*param_4,param_4[1],
               param_4[2]);
  FUN_00444940((void *)(DAT_004e6030 + iVar1),*param_3,param_3[1],param_3[2],*param_5,param_5[1],
               param_5[2]);
  FUN_00444940((void *)(DAT_004e6030 + iVar1),*param_6,param_6[1],param_6[2],*param_7,param_7[1],
               param_7[2]);
  return;
}


