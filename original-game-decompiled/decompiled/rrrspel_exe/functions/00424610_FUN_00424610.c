
/* ==== FUN_00424610 @ 00424610 ==== 
 * signature: undefined __cdecl FUN_00424610(uint * param_1)
 * body: 00424610-00424774
 */

void __cdecl FUN_00424610(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  puVar1 = param_1;
  if (DAT_004dcf84 != 0) {
    iVar2 = FUN_00423e30((int)param_1);
    iVar2 = *(int *)(&DAT_004aff68 + iVar2 * 0x1910);
    iVar3 = FUN_00423e30((int)param_1);
    iVar4 = FUN_00423e30((int)param_1);
    iVar5 = FUN_00423e30((int)param_1);
    iVar4 = *(int *)(&DAT_004b1870 + iVar4 * 0x1910);
    iVar5 = *(int *)(&DAT_004b1874 + iVar5 * 0x1910);
    if ((0 < iVar4 - iVar5) && (iVar8 = 0, 0 < iVar2)) {
      param_1 = (uint *)(&DAT_004aff7c + iVar3 * 0x1910);
      do {
        uVar9 = *param_1 >> 0x18;
        uVar6 = (0xff - uVar9) / (uint)(iVar4 - iVar5);
        if (uVar6 == 0) {
          uVar6 = 1;
        }
        uVar6 = uVar6 + uVar9;
        if (0xff < uVar6) {
          uVar6 = 0xff;
        }
        uVar6 = *param_1 & 0xffffff | uVar6 << 0x18;
        iVar3 = FUN_00423e30((int)puVar1);
        iVar7 = FUN_00423e60(iVar8);
        *(uint *)(&DAT_004aff7c + iVar7 * 0x20 + iVar3 * 0x1910) = uVar6;
        iVar3 = FUN_00423e30((int)puVar1);
        iVar7 = FUN_00423e60(iVar8);
        iVar8 = iVar8 + 1;
        param_1 = param_1 + 8;
        *(uint *)(&DAT_004b0bfc + iVar7 * 0x20 + iVar3 * 0x1910) = uVar6;
      } while (iVar8 < iVar2);
    }
  }
  return;
}


