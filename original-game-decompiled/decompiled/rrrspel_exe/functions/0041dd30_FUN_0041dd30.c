
/* ==== FUN_0041dd30 @ 0041dd30 ==== 
 * signature: int __cdecl FUN_0041dd30(int param_1)
 * body: 0041dd30-0041de3c
 */

int __cdecl FUN_0041dd30(int param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1 * 0xa9;
  iVar8 = *(int *)(DAT_0050ce28 + 0xc + iVar7) * 0x44;
  pfVar6 = (float *)(DAT_004ab190 + iVar8);
  pfVar2 = (float *)(DAT_0050ce28 + 0x50 + iVar7);
  fVar3 = pfVar6[2];
  fVar4 = pfVar2[2];
  *(float *)(DAT_0050ce28 + 0x5c + iVar7) = (*pfVar2 - *pfVar6) * 0.2;
  *(float *)(DAT_0050ce28 + 100 + iVar7) = (fVar4 - fVar3) * 0.2;
  *(undefined4 *)(DAT_0050ce28 + 0x60 + iVar7) = 0x41700000;
  iVar1 = DAT_0050ce28 + iVar7;
  uVar5 = FUN_00471770();
  *(float *)(iVar1 + 0x68) = (float)((int)uVar5 % 200);
  iVar1 = DAT_0050ce28 + iVar7;
  uVar5 = FUN_00471770();
  *(float *)(iVar1 + 0x6c) = (float)((int)uVar5 % 200);
  iVar7 = iVar7 + DAT_0050ce28;
  uVar5 = FUN_00471770();
  *(float *)(iVar7 + 0x70) = (float)((int)uVar5 % 200);
  *(undefined4 *)(DAT_004ab190 + 0x34 + iVar8) = 0x19;
  return (int)uVar5 / 200;
}


