
/* ==== FUN_0046c370 @ 0046c370 ==== 
 * signature: undefined4 __cdecl FUN_0046c370(int param_1, int param_2)
 * body: 0046c370-0046c4b2
 */

undefined4 __cdecl FUN_0046c370(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = FUN_004661d0(param_1 * 0xc4 + DAT_00509728);
  iVar7 = param_2 * 0xc4;
  iVar6 = FUN_004661d0(DAT_00509728 + iVar7);
  iVar8 = *(int *)(param_1 * 0xc4 + 0xc + DAT_00509728) * 0xa9 + DAT_005304e8;
  iVar1 = *(int *)(iVar7 + 0xc + DAT_00509728);
  fVar2 = *(float *)(iVar8 + 0x50) -
          (*(float *)(iVar7 + 0x90 + DAT_00509728) * 0.5 +
          *(float *)(DAT_005304e8 + iVar1 + 0x50 + iVar1 * 0xa8));
  fVar4 = *(float *)(iVar8 + 0x58) -
          (*(float *)(iVar7 + 0x98 + DAT_00509728) * 0.5 +
          *(float *)(DAT_005304e8 + iVar1 + 0x58 + iVar1 * 0xa8));
  fVar3 = (*(float *)(iVar7 + 0x94 + DAT_00509728) + *(float *)(iVar7 + 0x90 + DAT_00509728)) * 0.5
          + *(float *)(DAT_00530790 + 0x74 + iVar6 * 0xbc) * 1.25 +
            *(float *)(DAT_00530790 + 0x74 + iVar5 * 0xbc) * 1.25;
  if (fVar2 * fVar2 + fVar4 * fVar4 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


