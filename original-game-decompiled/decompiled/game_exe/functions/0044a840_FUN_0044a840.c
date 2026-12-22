
/* ==== FUN_0044a840 @ 0044a840 ==== 
 * signature: float10 __cdecl FUN_0044a840(float * param_1, float * param_2, float param_3, float param_4, float param_5, int * param_6, undefined4 * param_7)
 * body: 0044a840-0044a9ad
 */

float10 __cdecl
FUN_0044a840(float *param_1,float *param_2,float param_3,float param_4,float param_5,int *param_6,
            undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_2c;
  int local_28;
  undefined4 local_14;
  undefined4 local_8;
  
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar4 = param_2[8];
  local_2c = 1e+08;
  local_28 = -1;
  iVar6 = 0;
  pfVar5 = param_1;
  do {
    fVar7 = FUN_0044a520(*pfVar5,pfVar5[1],pfVar5[2],param_3 + *pfVar5,pfVar5[1] + param_4,
                         param_5 + pfVar5[2],fVar1,local_8,fVar2,fVar3,local_14,fVar4,
                         (int *)&param_2);
    if (fVar7 < (float10)local_2c) {
      local_2c = (float)fVar7;
      param_1 = param_2;
      local_28 = iVar6;
    }
    iVar6 = iVar6 + 1;
    pfVar5 = pfVar5 + 3;
  } while (iVar6 < 4);
  if (1.0 <= local_2c) {
    FUN_00461040(s_NO_CLIP_00494f68);
    *param_6 = -1;
    *param_7 = 0;
    return (float10)local_2c;
  }
  FUN_00461040(s_clip_min____f_col_point____d_col_00494f74);
  *param_6 = local_28;
  *param_7 = param_1;
  return (float10)local_2c;
}


