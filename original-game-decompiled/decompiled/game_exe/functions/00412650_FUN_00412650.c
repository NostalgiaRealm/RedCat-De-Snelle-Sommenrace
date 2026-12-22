
/* ==== FUN_00412650 @ 00412650 ==== 
 * signature: undefined __cdecl FUN_00412650(int param_1)
 * body: 00412650-00412764
 */

void __cdecl FUN_00412650(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  
  iVar7 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x90 + iVar7);
  fVar2 = *(float *)(&DAT_004a1b58 + DAT_004d5bec * 0x18);
  fVar3 = *pfVar1;
  fVar4 = *(float *)(&DAT_004a1b5c + DAT_004d5bec * 0x18);
  fVar5 = *(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c);
  fVar8 = FUN_00442180(0x4de758);
  *pfVar1 = (float)(fVar8 * (float10)(-(fVar2 * fVar3) - fVar4 * fVar5) + (float10)*pfVar1);
  pfVar1 = (float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c);
  fVar8 = FUN_00442180(0x4de758);
  *pfVar1 = (float)(fVar8 * (float10)*(float *)(DAT_004de6c8 + 0x90 + iVar7) + (float10)*pfVar1);
  uVar6 = FUN_0046cd00();
  if ((int)uVar6 % 10 < 5) {
    pfVar1 = (float *)(DAT_004de6c8 + 0x90 + iVar7);
    fVar8 = FUN_00442180(0x4de758);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar8 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7) * (float10)-4.0);
    return;
  }
  pfVar1 = (float *)(DAT_004de6c8 + 0x90 + iVar7);
  fVar8 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar8 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7) * (float10)4.0);
  return;
}


