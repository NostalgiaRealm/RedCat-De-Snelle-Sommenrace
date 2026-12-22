
/* ==== FUN_00422ad0 @ 00422ad0 ==== 
 * signature: undefined __stdcall FUN_00422ad0(void)
 * body: 00422ad0-00422db0
 */

void FUN_00422ad0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int local_28;
  int local_24;
  undefined2 local_1c;
  int local_18;
  int local_10;
  
  FUN_00461040(s_Entry_draw_road_in_radar_surface_00489fa0);
  if ((((DAT_004a8818 == 0) && (DAT_004a881c == 0)) && (DAT_004a8820 == 0)) && (DAT_004a8824 == 0))
  {
    FUN_004611f0(s__s___d__Road_bounding_box_not_in_00489ff4);
  }
  local_10 = DAT_004dfb18;
  if (DAT_004d57d0 == 0) {
    iVar2 = FUN_004618a0(DAT_004a86f4);
  }
  else {
    iVar2 = FUN_004618a0(DAT_004a86f4);
  }
  uVar3 = FUN_004648a0(0xd,8);
  uVar4 = FUN_004648a0(0,8);
  if (0 < local_10) {
    do {
      lVar9 = __ftol();
      iVar7 = ((int)lVar9 - DAT_004a8818) / 0x3c;
      lVar9 = __ftol();
      iVar8 = (DAT_004a8824 - (int)lVar9) / 0x3c;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      if (DAT_004a86f0 <= iVar7) {
        iVar7 = DAT_004a86f0 + -1;
      }
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      if (DAT_004a8788 <= iVar8) {
        iVar8 = DAT_004a8788 + -1;
      }
      if (DAT_004d57d0 == 0) {
        iVar6 = local_24 >> 1;
        local_28 = -3;
        *(short *)(iVar2 + (iVar6 * iVar8 + iVar7) * 2) = (short)uVar3;
        do {
          local_18 = -3;
          do {
            iVar5 = (local_18 + iVar8) * iVar6 + local_28 + iVar7;
            if (*(ushort *)(iVar2 + iVar5 * 2) != uVar3) {
              local_1c = (undefined2)uVar4;
              *(undefined2 *)(iVar2 + iVar5 * 2) = local_1c;
            }
            local_18 = local_18 + 1;
          } while (local_18 < 4);
          local_28 = local_28 + 1;
        } while (local_28 < 4);
        local_28 = -1;
        iVar5 = -1;
        while( true ) {
          do {
            iVar1 = iVar5 + iVar8;
            iVar5 = iVar5 + 1;
            *(short *)(iVar2 + (iVar1 * iVar6 + local_28 + iVar7) * 2) = (short)uVar3;
          } while (iVar5 < 2);
          local_28 = local_28 + 1;
          if (1 < local_28) break;
          iVar5 = -1;
        }
      }
      else {
        local_28 = -2;
        *(char *)(iVar8 * local_24 + iVar7 + iVar2) = (char)uVar3;
        do {
          iVar6 = -2;
          do {
            iVar5 = (iVar6 + iVar8) * local_24 + local_28 + iVar7;
            if (*(byte *)(iVar5 + iVar2) != uVar3) {
              local_1c._0_1_ = (undefined1)uVar4;
              *(undefined1 *)(iVar5 + iVar2) = (undefined1)local_1c;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 2);
          local_28 = local_28 + 1;
        } while (local_28 < 2);
        iVar6 = -1;
        do {
          iVar5 = -1;
          do {
            iVar1 = iVar5 + iVar8;
            iVar5 = iVar5 + 1;
            *(char *)(iVar1 * local_24 + iVar6 + iVar7 + iVar2) = (char)uVar3;
          } while (iVar5 < 2);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 2);
      }
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if (DAT_004d57d0 == 0) {
    FUN_004619c0(DAT_004a86f4,iVar2);
    return;
  }
  FUN_004619c0(DAT_004a86f4,iVar2);
  return;
}


