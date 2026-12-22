
/* ==== FUN_0044a840 @ 0044a840 ==== 
 * signature: undefined4 __cdecl FUN_0044a840(int param_1, int param_2)
 * body: 0044a840-0044a919
 */

undefined4 __cdecl FUN_0044a840(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = FUN_004443d0(DAT_004e6030 + param_1 * 0xb0);
  iVar6 = FUN_004443d0(DAT_004e6030 + param_2 * 0xb0);
  iVar7 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + param_2 * 0xb0) * 0xa9;
  iVar1 = *(int *)(DAT_004e6030 + 8 + param_1 * 0xb0);
  fVar2 = *(float *)(DAT_0050ce28 + iVar1 + 0x50 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x50);
  fVar4 = *(float *)(DAT_0050ce28 + iVar1 + 0x58 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x58);
  fVar3 = *(float *)(DAT_0050d0e0 + 0x74 + iVar6 * 0xbc) +
          *(float *)(DAT_0050d0e0 + 0x74 + iVar5 * 0xbc);
  if (fVar4 * fVar4 + fVar2 * fVar2 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


