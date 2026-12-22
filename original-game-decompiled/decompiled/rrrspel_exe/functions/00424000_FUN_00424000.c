
/* ==== FUN_00424000 @ 00424000 ==== 
 * signature: undefined __cdecl FUN_00424000(int param_1, float * param_2, float * param_3)
 * body: 00424000-004240b6
 */

void __cdecl FUN_00424000(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float local_40 [16];
  
  pfVar2 = (float *)(DAT_0050ce28 + *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 0x10);
  pfVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_00423ed0(param_1,param_2,local_40,-7.0,2.0);
  FUN_00423ed0(param_1,param_2 + 8,local_40,-7.0,-2.0);
  FUN_00423ed0(param_1,param_3,local_40,7.0,2.0);
  FUN_00423ed0(param_1,param_3 + 8,local_40,7.0,-2.0);
  return;
}


