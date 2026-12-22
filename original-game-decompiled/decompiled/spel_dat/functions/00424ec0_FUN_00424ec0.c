
/* ==== FUN_00424ec0 @ 00424ec0 ==== 
 * signature: undefined __cdecl FUN_00424ec0(int param_1)
 * body: 00424ec0-00425010
 */

void __cdecl FUN_00424ec0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  
  if (DAT_00500206 != 0) {
    iVar1 = FUN_00424750(param_1);
    iVar1 = *(int *)(&DAT_004d2b40 + iVar1 * 0x1910);
    iVar2 = FUN_00424750(param_1);
    iVar3 = FUN_00424750(param_1);
    iVar4 = FUN_00424750(param_1);
    iVar4 = *(int *)(&DAT_004d4448 + iVar4 * 0x1910);
    iVar3 = *(int *)(&DAT_004d444c + iVar3 * 0x1910);
    if ((0 < iVar4 - iVar3) && (iVar9 = 0, 0 < iVar1)) {
      puVar7 = (uint *)(&DAT_004d2b54 + iVar2 * 0x1910);
      do {
        uVar8 = *puVar7 >> 0x18;
        uVar5 = (0xff - uVar8) / (uint)(iVar4 - iVar3);
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        uVar5 = uVar5 + uVar8;
        if (0xff < uVar5) {
          uVar5 = 0xff;
        }
        uVar5 = *puVar7 & 0xffffff | uVar5 << 0x18;
        iVar2 = FUN_00424750(param_1);
        iVar6 = FUN_00424780(iVar9);
        *(uint *)(&DAT_004d2b54 + iVar2 * 0x1910 + iVar6 * 0x20) = uVar5;
        iVar2 = FUN_00424750(param_1);
        iVar6 = FUN_00424780(iVar9);
        iVar9 = iVar9 + 1;
        *(uint *)(&DAT_004d37d4 + iVar2 * 0x1910 + iVar6 * 0x20) = uVar5;
        puVar7 = puVar7 + 8;
      } while (iVar9 < iVar1);
    }
  }
  return;
}


