
/* ==== FUN_004011d0 @ 004011d0 ==== 
 * signature: undefined __cdecl FUN_004011d0(float * param_1, int param_2)
 * body: 004011d0-004012a5
 */

void __cdecl FUN_004011d0(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  
  iVar1 = *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  iVar2 = *(int *)(iVar1 * 0xc4 + 0xc + DAT_00509728);
  pfVar3 = (float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8);
  if (*(float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8) < 0.0) {
    *pfVar3 = *pfVar3 + 4096.0;
  }
  iVar2 = *(int *)(iVar1 * 0xc4 + 0xc + DAT_00509728);
  pfVar3 = (float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8);
  if (4096.0 <= *(float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8)) {
    *pfVar3 = *pfVar3 - 4096.0;
  }
  pfVar3 = param_1;
  FUN_00413c00((float)param_1);
  FUN_00401030((int)param_1,param_2,pfVar3);
  FUN_00413f50((float)param_1);
  FUN_00412720(iVar1);
  FUN_00412840(iVar1);
  iVar2 = FUN_004071c0(iVar1);
  if (iVar2 == -1) {
    FUN_00412a30(iVar1);
  }
  return;
}


