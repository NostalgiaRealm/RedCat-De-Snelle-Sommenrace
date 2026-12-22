
/* ==== FUN_0046c2a0 @ 0046c2a0 ==== 
 * signature: undefined4 __cdecl FUN_0046c2a0(int param_1, int param_2)
 * body: 0046c2a0-0046c36f
 */

undefined4 __cdecl FUN_0046c2a0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = FUN_004661d0(param_1 * 0xc4 + DAT_00509728);
  iVar6 = FUN_004661d0(DAT_00509728 + param_2 * 0xc4);
  iVar1 = *(int *)(param_1 * 0xc4 + 0xc + DAT_00509728);
  iVar7 = DAT_005304e8 + *(int *)(param_2 * 0xc4 + 0xc + DAT_00509728) * 0xa9;
  fVar2 = *(float *)(DAT_005304e8 + iVar1 + 0x50 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x50);
  fVar4 = *(float *)(DAT_005304e8 + iVar1 + 0x58 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x58);
  fVar3 = *(float *)(DAT_00530790 + 0x74 + iVar6 * 0xbc) +
          *(float *)(DAT_00530790 + 0x74 + iVar5 * 0xbc);
  if (fVar2 * fVar2 + fVar4 * fVar4 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


