
/* ==== FUN_0041eb50 @ 0041eb50 ==== 
 * signature: undefined4 __cdecl FUN_0041eb50(int param_1)
 * body: 0041eb50-0041ec52
 */

undefined4 __cdecl FUN_0041eb50(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(DAT_005304e8 + 0xc + param_1 * 0xa9) * 0x44;
  *(int *)(iVar3 + 0x28 + DAT_004cdc50) =
       *(int *)(iVar3 + 0x28 + DAT_004cdc50) +
       (int)(0x1000 / (longlong)*(int *)(iVar3 + 0x34 + DAT_004cdc50));
  if (0x7fe < *(int *)(iVar3 + 0x28 + DAT_004cdc50)) {
    *(undefined4 *)(iVar3 + 0x28 + DAT_004cdc50) = 0;
  }
  iVar4 = *(int *)(iVar3 + 0x24 + DAT_004cdc50);
  fVar1 = *(float *)(iVar3 + DAT_004cdc50 + 0x10);
  if (0x19 < iVar4) {
    iVar2 = (int)(0x3c / (longlong)*(int *)(iVar3 + 0x34 + DAT_004cdc50));
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    *(int *)(iVar3 + 0x24 + DAT_004cdc50) = iVar4 - iVar2;
  }
  *(float *)(DAT_005304e8 + 0x54 + param_1 * 0xa9) =
       *(float *)(DAT_00530538 + (*(uint *)(iVar3 + 0x28 + DAT_004cdc50) & DAT_004c2d20) * 4) *
       (float)*(int *)(iVar3 + 0x24 + DAT_004cdc50) + fVar1;
  iVar4 = *(int *)(iVar3 + 0x40 + DAT_004cdc50) + 1;
  *(int *)(iVar3 + 0x40 + DAT_004cdc50) = iVar4;
  if (*(int *)(iVar3 + 0x34 + DAT_004cdc50) <= iVar4) {
    FUN_0041ea20(param_1);
  }
  return 1;
}


