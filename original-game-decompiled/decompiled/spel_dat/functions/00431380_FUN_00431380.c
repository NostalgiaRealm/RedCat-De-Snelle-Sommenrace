
/* ==== FUN_00431380 @ 00431380 ==== 
 * signature: undefined __fastcall FUN_00431380(float * param_1)
 * body: 00431380-0043146a
 */

void __fastcall FUN_00431380(float *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  iVar2 = *(int *)((int)&DAT_004c9f70 + (int)param_1[2] * 0xe1);
  piVar1 = (int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
  local_c = *(float *)(*(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9 + DAT_005304e8 +
                      0x50);
  local_8 = *(undefined4 *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x54);
  local_4 = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x58);
  iVar3 = *(int *)(DAT_00509728 + 0xc + iVar2 * 0xc4);
  fVar4 = *(float *)(DAT_005304e8 + iVar3 + 0x50 + iVar3 * 0xa8) - local_c;
  fVar5 = *(float *)(DAT_005304e8 + iVar3 + 0x58 + iVar3 * 0xa8) - local_4;
  fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
  if (fVar4 < 10000.0) {
    lVar6 = FUN_0040f1d0(iVar2,&local_c);
    param_1[1] = (float)lVar6;
    *param_1 = fVar4;
  }
  return;
}


