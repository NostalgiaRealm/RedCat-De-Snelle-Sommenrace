
/* ==== FUN_00423aa0 @ 00423aa0 ==== 
 * signature: undefined __cdecl FUN_00423aa0(int param_1, float * param_2, float * param_3)
 * body: 00423aa0-00423b56
 */

void __cdecl FUN_00423aa0(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float local_40 [16];
  
  pfVar2 = (float *)(DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 0x10);
  pfVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_00423970(param_1,param_2,local_40,-7.0,2.0);
  FUN_00423970(param_1,param_2 + 8,local_40,-7.0,-2.0);
  FUN_00423970(param_1,param_3,local_40,7.0,2.0);
  FUN_00423970(param_1,param_3 + 8,local_40,7.0,-2.0);
  return;
}


