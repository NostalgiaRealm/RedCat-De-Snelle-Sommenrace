
/* ==== FUN_004248f0 @ 004248f0 ==== 
 * signature: undefined __cdecl FUN_004248f0(int param_1, float * param_2, float * param_3)
 * body: 004248f0-004249a0
 */

void __cdecl FUN_004248f0(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float local_40 [16];
  
  pfVar2 = (float *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9 + 0x10);
  pfVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_004247f0(param_1,param_2,local_40,-14.0,3.0);
  FUN_004247f0(param_1,param_2 + 8,local_40,-14.0,-3.0);
  FUN_004247f0(param_1,param_3,local_40,14.0,3.0);
  FUN_004247f0(param_1,param_3 + 8,local_40,14.0,-3.0);
  return;
}


