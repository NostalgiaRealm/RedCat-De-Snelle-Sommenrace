
/* ==== FUN_004238d1 @ 004238d1 ==== 
 * signature: undefined __stdcall FUN_004238d1(void)
 * body: 004238d1-004238df
 */

void FUN_004238d1(void)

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
  int iStack_24;
  int iStack_20;
  undefined2 uStack_18;
  int iStack_14;
  int iStack_c;
  
  FUN_00483530((byte *)s_Entry_draw_road_in_radar_surface_004af2f8);
  if ((((DAT_004d2b28 == 0) && (DAT_004d2b2c == 0)) && (DAT_004d2b30 == 0)) && (DAT_004d2b34 == 0))
  {
    FUN_00483730((byte *)s__s___d__Road_bounding_box_not_in_004af34c);
  }
  iStack_c = DAT_0050ab20;
  if (DAT_0050018a == 0) {
    iVar2 = FUN_00483f60(DAT_004d2a04);
  }
  else {
    iVar2 = FUN_00483f60(DAT_004d2a04);
  }
  uVar3 = FUN_00487280(0xd,8);
  uVar4 = FUN_00487280(0,8);
  if (0 < iStack_c) {
    do {
      lVar9 = __ftol();
      iVar7 = ((int)lVar9 - DAT_004d2b28) / 0x3c;
      lVar9 = __ftol();
      iVar8 = (DAT_004d2b34 - (int)lVar9) / 0x3c;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      if (DAT_004d2a00 <= iVar7) {
        iVar7 = DAT_004d2a00 + -1;
      }
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      if (DAT_004d2a98 <= iVar8) {
        iVar8 = DAT_004d2a98 + -1;
      }
      if (DAT_0050018a == 0) {
        iVar6 = iStack_20 >> 1;
        iStack_24 = -3;
        *(short *)(iVar2 + (iVar6 * iVar8 + iVar7) * 2) = (short)uVar3;
        do {
          iStack_14 = -3;
          do {
            iVar5 = (iStack_14 + iVar8) * iVar6 + iStack_24 + iVar7;
            if (*(ushort *)(iVar2 + iVar5 * 2) != uVar3) {
              uStack_18 = (undefined2)uVar4;
              *(undefined2 *)(iVar2 + iVar5 * 2) = uStack_18;
            }
            iStack_14 = iStack_14 + 1;
          } while (iStack_14 < 4);
          iStack_24 = iStack_24 + 1;
        } while (iStack_24 < 4);
        iStack_24 = -1;
        iVar5 = -1;
        while( true ) {
          do {
            iVar1 = iVar5 + iVar8;
            iVar5 = iVar5 + 1;
            *(short *)(iVar2 + (iVar1 * iVar6 + iStack_24 + iVar7) * 2) = (short)uVar3;
          } while (iVar5 < 2);
          iStack_24 = iStack_24 + 1;
          if (1 < iStack_24) break;
          iVar5 = -1;
        }
      }
      else {
        iStack_24 = -2;
        *(char *)(iVar8 * iStack_20 + iVar7 + iVar2) = (char)uVar3;
        do {
          iVar6 = -2;
          do {
            iVar5 = (iVar6 + iVar8) * iStack_20 + iStack_24 + iVar7;
            if (*(byte *)(iVar5 + iVar2) != uVar3) {
              uStack_18._0_1_ = (undefined1)uVar4;
              *(undefined1 *)(iVar5 + iVar2) = (undefined1)uStack_18;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 2);
          iStack_24 = iStack_24 + 1;
        } while (iStack_24 < 2);
        iVar6 = -1;
        do {
          iVar5 = -1;
          do {
            iVar1 = iVar5 + iVar8;
            iVar5 = iVar5 + 1;
            *(char *)(iVar1 * iStack_20 + iVar6 + iVar7 + iVar2) = (char)uVar3;
          } while (iVar5 < 2);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 2);
      }
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  }
  if (DAT_0050018a == 0) {
    FUN_00484090(DAT_004d2a04,iVar2);
    return;
  }
  FUN_00484090(DAT_004d2a04,iVar2);
  return;
}


