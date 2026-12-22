
/* ==== FUN_004461e0 @ 004461e0 ==== 
 * signature: undefined4 __cdecl FUN_004461e0(int param_1, int param_2)
 * body: 004461e0-004462ba
 */

undefined4 __cdecl FUN_004461e0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = FUN_00440830(DAT_004de6c8 + param_1 * 0xb0);
  iVar6 = FUN_00440830(DAT_004de6c8 + param_2 * 0xb0);
  iVar7 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + param_2 * 0xb0) * 0xa9;
  iVar1 = *(int *)(DAT_004de6c8 + 8 + param_1 * 0xb0);
  fVar2 = *(float *)(DAT_005054c0 + iVar1 + 0x50 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x50);
  fVar4 = *(float *)(DAT_005054c0 + iVar1 + 0x58 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x58);
  fVar3 = *(float *)(DAT_00505768 + 0x74 + iVar5 * 0xbc) +
          *(float *)(DAT_00505768 + 0x74 + iVar6 * 0xbc);
  if (fVar4 * fVar4 + fVar2 * fVar2 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


