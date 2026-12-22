
/* ==== FUN_00456568 @ 00456568 ==== 
 * signature: undefined __cdecl FUN_00456568(int param_1, int param_2, int param_3)
 * body: 00456568-0045662b
 */

void __cdecl FUN_00456568(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar3 = (float *)FUN_00456a30(&DAT_0050d540,param_2);
  fVar1 = *pfVar3;
  pfVar3 = (float *)FUN_00456a30(&DAT_0050d540,param_3);
  fVar2 = *pfVar3;
  pfVar3 = (float *)FUN_00456a30(&DAT_0050d540,param_1);
  *pfVar3 = fVar2 + fVar1;
  iVar4 = FUN_00456a30(&DAT_0050d540,param_2);
  fVar1 = *(float *)(iVar4 + 4);
  iVar4 = FUN_00456a30(&DAT_0050d540,param_3);
  fVar2 = *(float *)(iVar4 + 4);
  iVar4 = FUN_00456a30(&DAT_0050d540,param_1);
  *(float *)(iVar4 + 4) = fVar2 + fVar1;
  iVar4 = FUN_00456a30(&DAT_0050d540,param_2);
  fVar1 = *(float *)(iVar4 + 8);
  iVar4 = FUN_00456a30(&DAT_0050d540,param_3);
  fVar2 = *(float *)(iVar4 + 8);
  iVar4 = FUN_00456a30(&DAT_0050d540,param_1);
  *(float *)(iVar4 + 8) = fVar2 + fVar1;
  return;
}


