
/* ==== FUN_0044eb30 @ 0044eb30 ==== 
 * signature: undefined __cdecl FUN_0044eb30(float * param_1, uint param_2)
 * body: 0044eb30-0044eba7
 */

void __cdecl FUN_0044eb30(float *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float local_30 [12];
  
  iVar1 = -(int)param_1;
  iVar4 = 4;
  do {
    iVar2 = (param_2 & DAT_0049d8b4) * 4;
    *(float *)((int)local_30 + iVar1 + (int)param_1) =
         *(float *)(DAT_0050cec0 + iVar2) * *param_1 - *(float *)(DAT_0050ce78 + iVar2) * param_1[2]
    ;
    pfVar3 = param_1 + 3;
    iVar4 = iVar4 + -1;
    *(float *)((int)local_30 + iVar1 + -4 + (int)pfVar3) =
         *(float *)(DAT_0050ce78 + iVar2) * *param_1 + *(float *)(DAT_0050cec0 + iVar2) * param_1[2]
    ;
    *param_1 = *(float *)((int)local_30 + iVar1 + -0xc + (int)pfVar3);
    param_1[1] = *(float *)((int)local_30 + iVar1 + -8 + (int)pfVar3);
    param_1[2] = *(float *)((int)local_30 + iVar1 + -4 + (int)pfVar3);
    param_1 = pfVar3;
  } while (iVar4 != 0);
  return;
}


