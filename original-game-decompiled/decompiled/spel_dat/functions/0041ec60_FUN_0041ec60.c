
/* ==== FUN_0041ec60 @ 0041ec60 ==== 
 * signature: int __cdecl FUN_0041ec60(int param_1)
 * body: 0041ec60-0041ed70
 */

int __cdecl FUN_0041ec60(int param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1 * 0xa9;
  iVar7 = *(int *)(iVar6 + 0xc + DAT_005304e8) * 0x44;
  pfVar2 = (float *)(iVar6 + 0x50 + DAT_005304e8);
  fVar3 = *(float *)(iVar7 + DAT_004cdc50 + 8);
  fVar4 = pfVar2[2];
  *(float *)(iVar6 + 0x5c + DAT_005304e8) = (*pfVar2 - *(float *)(iVar7 + DAT_004cdc50)) * 0.2;
  *(float *)(iVar6 + 100 + DAT_005304e8) = (fVar4 - fVar3) * 0.2;
  *(undefined4 *)(iVar6 + 0x60 + DAT_005304e8) = 0x41700000;
  iVar1 = iVar6 + DAT_005304e8;
  uVar5 = FUN_0048fc95();
  *(float *)(iVar1 + 0x68) = (float)((int)uVar5 % 200);
  iVar1 = iVar6 + DAT_005304e8;
  uVar5 = FUN_0048fc95();
  *(float *)(iVar1 + 0x6c) = (float)((int)uVar5 % 200);
  iVar6 = iVar6 + DAT_005304e8;
  uVar5 = FUN_0048fc95();
  *(float *)(iVar6 + 0x70) = (float)((int)uVar5 % 200);
  *(undefined4 *)(iVar7 + 0x34 + DAT_004cdc50) = 0x19;
  return (int)uVar5 / 200;
}


