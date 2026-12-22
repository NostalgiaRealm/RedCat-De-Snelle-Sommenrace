
/* ==== FUN_00456664 @ 00456664 ==== 
 * signature: undefined __cdecl FUN_00456664(float * param_1, int param_2, int param_3)
 * body: 00456664-004566f4
 */

void __cdecl FUN_00456664(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  pfVar2 = (float *)FUN_00456a30(&DAT_0050d540,param_2);
  fVar1 = *pfVar2;
  pfVar2 = (float *)FUN_00456a30(&DAT_0050d540,param_3);
  *param_1 = fVar1 - *pfVar2;
  iVar3 = FUN_00456a30(&DAT_0050d540,param_2);
  fVar1 = *(float *)(iVar3 + 4);
  iVar3 = FUN_00456a30(&DAT_0050d540,param_3);
  param_1[1] = fVar1 - *(float *)(iVar3 + 4);
  iVar3 = FUN_00456a30(&DAT_0050d540,param_2);
  fVar1 = *(float *)(iVar3 + 8);
  iVar3 = FUN_00456a30(&DAT_0050d540,param_3);
  param_1[2] = fVar1 - *(float *)(iVar3 + 8);
  return;
}


