
/* ==== FUN_0040b550 @ 0040b550 ==== 
 * signature: undefined4 __cdecl FUN_0040b550(int param_1)
 * body: 0040b550-0040b625
 */

undefined4 __cdecl FUN_0040b550(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_EAX;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float10 fVar9;
  
  if (*(int *)(&DAT_004c9fe0 + param_1 * 0xe1) == 0) {
    return 0;
  }
  pfVar1 = (float *)(&DAT_004ca005 + param_1 * 0xe1);
  if (0.0 < *(float *)(&DAT_004ca005 + param_1 * 0xe1)) {
    fVar9 = FUN_00464af0(0x509578);
    *pfVar1 = (float)((float10)*pfVar1 - fVar9);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  pfVar2 = (float *)(&DAT_004c9ff9 + param_1 * 0xe1);
  if (pfVar2 != pfVar1) {
    uVar6 = 1;
    for (pfVar8 = (float *)(&DAT_004c9ffd + param_1 * 0xe1); pfVar8 != pfVar1; pfVar8 = pfVar8 + 1)
    {
      uVar7 = 0x7fff;
      uVar4 = FUN_0048fc95();
      uVar4 = uVar4 & 0x7fff;
      if (0x7fff < uVar6) {
        do {
          if (uVar7 == 0xffffffff) break;
          uVar7 = uVar7 << 0xf | 0x7fff;
          uVar4 = uVar4 << 0xf | 0x7fff;
        } while (uVar7 < uVar6);
      }
      fVar3 = *pfVar8;
      uVar4 = uVar4 % uVar6;
      uVar6 = uVar6 + 1;
      *pfVar8 = pfVar2[uVar4];
      pfVar2[uVar4] = fVar3;
    }
  }
  *pfVar1 = 0.25;
  iVar5 = *(int *)(&DAT_004c9fe0 + param_1 * 0xe1) + -1;
  *(int *)(&DAT_004c9fe0 + param_1 * 0xe1) = iVar5;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


