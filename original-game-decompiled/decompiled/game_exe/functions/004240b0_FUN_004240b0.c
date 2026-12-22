
/* ==== FUN_004240b0 @ 004240b0 ==== 
 * signature: undefined __cdecl FUN_004240b0(uint * param_1)
 * body: 004240b0-00424214
 */

void __cdecl FUN_004240b0(uint *param_1)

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
  if (DAT_004d584c != 0) {
    iVar2 = FUN_004238d0((int)param_1);
    iVar2 = *(int *)(&DAT_004a8830 + iVar2 * 0x1910);
    iVar3 = FUN_004238d0((int)param_1);
    iVar4 = FUN_004238d0((int)param_1);
    iVar5 = FUN_004238d0((int)param_1);
    iVar4 = *(int *)(&DAT_004aa138 + iVar4 * 0x1910);
    iVar5 = *(int *)(&DAT_004aa13c + iVar5 * 0x1910);
    if ((0 < iVar4 - iVar5) && (iVar8 = 0, 0 < iVar2)) {
      param_1 = (uint *)(&DAT_004a8844 + iVar3 * 0x1910);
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
        uVar6 = uVar6 << 0x18 | *param_1 & 0xffffff;
        iVar3 = FUN_004238d0((int)puVar1);
        iVar7 = FUN_00423900(iVar8);
        *(uint *)(&DAT_004a8844 + iVar7 * 0x20 + iVar3 * 0x1910) = uVar6;
        iVar3 = FUN_004238d0((int)puVar1);
        iVar7 = FUN_00423900(iVar8);
        iVar8 = iVar8 + 1;
        param_1 = param_1 + 8;
        *(uint *)(&DAT_004a94c4 + iVar7 * 0x20 + iVar3 * 0x1910) = uVar6;
      } while (iVar8 < iVar2);
    }
  }
  return;
}


