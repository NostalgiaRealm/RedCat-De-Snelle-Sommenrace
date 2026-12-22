
/* ==== FUN_00449d70 @ 00449d70 ==== 
 * signature: int __stdcall FUN_00449d70(void)
 * body: 00449d70-00449f20
 */

int FUN_00449d70(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  int iStack00000004;
  int local_54;
  int local_50;
  
  local_50 = 0;
  local_54 = 1;
  iVar1 = 0;
  if (1 < DAT_0050b42c) {
    iStack00000004 = 0;
    iVar2 = -0x24 - DAT_0050b428;
    iVar9 = DAT_0050b428 + 0x9a8;
    do {
      lVar10 = __ftol();
      uVar3 = (int)(uint)lVar10 >> 0x1f;
      lVar11 = __ftol();
      uVar4 = (int)(uint)lVar11 >> 0x1f;
      lVar12 = __ftol();
      uVar5 = (int)(uint)lVar12 >> 0x1f;
      lVar13 = __ftol();
      uVar6 = (int)(uint)lVar13 >> 0x1f;
      lVar14 = __ftol();
      uVar7 = (int)(uint)lVar14 >> 0x1f;
      lVar15 = __ftol();
      uVar8 = (int)(uint)lVar15 >> 0x1f;
      if ((int)((((uint)lVar10 ^ uVar3) - uVar3) + (((uint)lVar11 ^ uVar4) - uVar4) +
               (((uint)lVar12 ^ uVar5) - uVar5)) <
          (int)((((uint)lVar13 ^ uVar6) - uVar6) + (((uint)lVar14 ^ uVar7) - uVar7) +
               (((uint)lVar15 ^ uVar8) - uVar8))) {
        iStack00000004 = iVar2 + iVar9;
        local_50 = local_54;
      }
      local_54 = local_54 + 1;
      iVar9 = iVar9 + 0x984;
      iVar1 = local_50;
    } while (local_54 < DAT_0050b42c);
  }
  return iVar1;
}


