
/* ==== FUN_00451d98 @ 00451d98 ==== 
 * signature: undefined __cdecl FUN_00451d98(int param_1, int param_2, int param_3)
 * body: 00451d98-00451e5b
 */

void __cdecl FUN_00451d98(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar3 = (float *)FUN_00452260(&DAT_00505bc8,param_2);
  fVar1 = *pfVar3;
  pfVar3 = (float *)FUN_00452260(&DAT_00505bc8,param_3);
  fVar2 = *pfVar3;
  pfVar3 = (float *)FUN_00452260(&DAT_00505bc8,param_1);
  *pfVar3 = fVar2 + fVar1;
  iVar4 = FUN_00452260(&DAT_00505bc8,param_2);
  fVar1 = *(float *)(iVar4 + 4);
  iVar4 = FUN_00452260(&DAT_00505bc8,param_3);
  fVar2 = *(float *)(iVar4 + 4);
  iVar4 = FUN_00452260(&DAT_00505bc8,param_1);
  *(float *)(iVar4 + 4) = fVar2 + fVar1;
  iVar4 = FUN_00452260(&DAT_00505bc8,param_2);
  fVar1 = *(float *)(iVar4 + 8);
  iVar4 = FUN_00452260(&DAT_00505bc8,param_3);
  fVar2 = *(float *)(iVar4 + 8);
  iVar4 = FUN_00452260(&DAT_00505bc8,param_1);
  *(float *)(iVar4 + 8) = fVar2 + fVar1;
  return;
}


