
/* ==== FUN_00414ac0 @ 00414ac0 ==== 
 * signature: undefined __cdecl FUN_00414ac0(int param_1, float param_2)
 * body: 00414ac0-00414b4f
 */

void __cdecl FUN_00414ac0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float local_18 [2];
  float local_10;
  float local_c [3];
  
  fVar4 = FUN_004147e0(param_1,0,param_2);
  pfVar3 = (float *)FUN_00414920(local_18,(float)fVar4,0,param_2);
  fVar1 = *pfVar3;
  fVar2 = pfVar3[1];
  local_10 = pfVar3[2];
  fVar4 = FUN_004147e0(param_1,2,param_2);
  pfVar3 = (float *)FUN_00414920(local_c,(float)fVar4,2,param_2);
  FUN_004149e0(param_1,fVar1,fVar2,local_10,*pfVar3,pfVar3[1],pfVar3[2]);
  return;
}


