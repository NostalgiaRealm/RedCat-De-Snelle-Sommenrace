
/* ==== FUN_004054ae @ 004054ae ==== 
 * signature: int * __fastcall FUN_004054ae(int param_1, int * param_2)
 * body: 004054ae-004054af
 */

int * __fastcall FUN_004054ae(int param_1,int *param_2)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  int in_EAX;
  char *pcVar6;
  float *pfVar7;
  undefined *puVar8;
  float *pfVar9;
  int *piVar10;
  char cVar11;
  char cVar13;
  undefined3 uVar14;
  int *piVar12;
  char cVar15;
  int unaff_EBX;
  int iVar16;
  int iVar17;
  int *piVar18;
  float *pfVar19;
  int unaff_EDI;
  int *piVar20;
  float *pfStack_34;
  undefined1 *puStack_30;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  puVar1 = (ushort *)(in_EAX + 0x40);
  sVar4 = ((ushort)param_2 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
  cVar15 = (char)((uint)param_2 >> 8);
  cRama9004050 = cRama9004050 + cVar15;
  cVar5 = (char)in_EAX;
  cRam27004051 = cRam27004051 + cVar5 + '\x01';
  iStack_8 = param_1;
  *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + (char)param_1;
  *(char *)(in_EAX + -0x52ffbfac) =
       *(char *)(in_EAX + -0x52ffbfac) + (char)((uint)(in_EAX + 3) >> 8);
  iStack_c = param_1;
  uVar14 = (undefined3)((uint)param_1 >> 8);
  cVar11 = (char)param_1 + cVar5 + '\x04';
  uStack_10 = CONCAT31(uVar14,cVar11);
  piStack_14 = param_2;
  piStack_18 = param_2;
  piStack_1c = param_2;
  cVar13 = (char)((uint)param_1 >> 8);
  cRam15004052 = cRam15004052 + cVar13;
  piStack_20 = param_2;
  pcVar6 = (char *)((int)param_2 * 3 + 0x40);
  *pcVar6 = *pcVar6 + (char)unaff_EBX;
  *(char *)(unaff_EDI + -0x58ffbfac) =
       *(char *)(unaff_EDI + -0x58ffbfac) + (char)((uint)(in_EAX + 9) >> 8);
  *(char *)(unaff_EDI + 0x18004054) =
       *(char *)(unaff_EDI + 0x18004054) + (char)((uint)(in_EAX + 10) >> 8);
  pcVar6 = (char *)(in_EAX + 0xb);
  *pcVar6 = *pcVar6 + (char)pcVar6;
  *(char *)(unaff_EDI + 0x53) = *(char *)(unaff_EDI + 0x53) + cVar5 + '\f';
  *(char *)(unaff_EDI + -0x58ffbfac) =
       *(char *)(unaff_EDI + -0x58ffbfac) + (char)((uint)(in_EAX + 0xd) >> 8);
  puStack_30 = &stack0xffffffd4;
  *(char *)(unaff_EDI + 0x14004054) =
       *(char *)(unaff_EDI + 0x14004054) + (char)((uint)(in_EAX + 0xe) >> 8);
  pfStack_34 = (float *)&puStack_30;
  pcVar6 = (char *)((int)&pfStack_34 + (int)param_2 * 2);
  *pcVar6 = *pcVar6 + (char)param_2;
  *(char *)(in_EAX + -0x4fffbf9d) = *(char *)(in_EAX + -0x4fffbf9d) + cVar15;
  *(char *)(in_EAX + -0x4fffbf9c) = *(char *)(in_EAX + -0x4fffbf9c) + cVar15;
  *(char *)(unaff_EBX + 0x54) = *(char *)(unaff_EBX + 0x54) + cVar13;
  pcVar6 = (char *)(CONCAT31(uVar14,cVar11 * '\b') + 0x54);
  *pcVar6 = *pcVar6 + (char)param_2;
  *(char *)(unaff_EDI + -0x58ffbfac) =
       *(char *)(unaff_EDI + -0x58ffbfac) + (char)((uint)(in_EAX + 0x14) >> 8);
  *(char *)(unaff_EDI + -0x58ffbfac) =
       *(char *)(unaff_EDI + -0x58ffbfac) + (char)((uint)(in_EAX + 0x15) >> 8);
  *(char *)(unaff_EBX + 0x555314ec) = *(char *)(unaff_EBX + 0x555314ec) + cVar5 + '\x16';
  FUN_004659d0(s_ENTERING_race_lane____004889bc);
  piVar20 = piStack_20;
  iVar3 = *(int *)(DAT_004a87c0 + 0x24 +
                  *(int *)((int)&piStack_20 * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
  if ((int)piStack_20 < 1) {
    FUN_00465b80(s_No_LANES____004889d4);
  }
  uVar2 = (int)piVar20 * 4;
  pfVar7 = (float *)FUN_004718b0(uVar2);
  pfStack_34 = pfVar7;
  puVar8 = (undefined *)FUN_004718b0(uVar2);
  pfVar9 = (float *)FUN_004718b0(uVar2);
  puStack_30 = (undefined1 *)FUN_004718b0(uVar2);
  piVar10 = (int *)FUN_004718b0(uVar2);
  FUN_004659d0(s__d_lanes__004889e0);
  piVar12 = piStack_1c;
  iVar16 = 0;
  pfVar19 = pfVar7;
  if (0 < (int)piVar20) {
    iVar17 = 0;
    piStack_1c = (int *)(puVar8 + -(int)pfVar7);
    do {
      *pfVar7 = (float)*(int *)(*piVar12 + 0x10 + iVar17);
      *(undefined4 *)((int)piStack_1c + (int)pfVar7) = *(undefined4 *)(*piVar12 + 0xc + iVar17);
      FUN_004659d0(s_Lane__d__value____d__004889ec);
      iVar16 = iVar16 + 1;
      iVar17 = iVar17 + 0x20;
      pfVar7 = pfVar7 + 1;
      pfVar19 = pfStack_34;
    } while (iVar16 < (int)piStack_20);
  }
  iVar16 = 0;
  if (0 < (int)piStack_20) {
    iVar17 = 0;
    piStack_1c = (int *)(puStack_30 + -(int)pfVar9);
    pfVar7 = pfVar9;
    do {
      *pfVar7 = (float)*(int *)(*piVar12 + 0x1c + iVar17);
      *(undefined4 *)((int)piStack_1c + (int)pfVar7) = *(undefined4 *)(*piVar12 + 0x18 + iVar17);
      FUN_004659d0(s_Lane__d__value____d__00488a04);
      iVar16 = iVar16 + 1;
      iVar17 = iVar17 + 0x20;
      pfVar7 = pfVar7 + 1;
      pfVar19 = pfStack_34;
    } while (iVar16 < (int)piStack_20);
  }
  piVar20 = (int *)0x0;
  iVar16 = 0;
  if (0 < (int)piStack_20) {
    piStack_1c = (int *)(puStack_30 + -(int)pfVar9);
    piVar12 = piVar10;
    pfVar7 = pfVar9;
    do {
      if (*pfVar7 == 0.0) {
        *piVar12 = iVar16;
        piVar20 = (int *)((int)piVar20 + 1);
        piVar12 = piVar12 + 1;
      }
      if ((0.0 < *pfVar7) &&
         (*(float *)(DAT_004a8808 + 0x1c + iVar3 * 0x2c) < *(float *)((int)pfVar7 + (int)piStack_1c)
         )) {
        *piVar12 = iVar16;
        piVar20 = (int *)((int)piVar20 + 1);
        piVar12 = piVar12 + 1;
      }
      iVar16 = iVar16 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar16 < (int)piStack_20);
  }
  iVar16 = 0;
  piVar12 = piVar10;
  piVar18 = piVar10;
  if (0 < (int)piVar20) {
    do {
      piStack_20 = piVar20;
      iVar17 = *piVar18;
      if (pfVar19[iVar17] == 0.0) {
        *piVar12 = iVar17;
        iVar16 = iVar16 + 1;
        piVar12 = piVar12 + 1;
      }
      if (((0.0 < pfVar19[iVar17]) && (pfVar19[iVar17] < 3.0)) &&
         (*(float *)(DAT_004a8808 + 0x24 + iVar3 * 0x2c) < *(float *)(puVar8 + iVar17 * 4))) {
        *piVar12 = iVar17;
        iVar16 = iVar16 + 1;
        piVar12 = piVar12 + 1;
      }
      piStack_20 = (int *)((int)piStack_20 + -1);
      piVar18 = piVar18 + 1;
      piVar20 = piStack_20;
    } while (piStack_20 != (int *)0x0);
  }
  piVar20 = piStack_18;
  if (iVar16 != 0) {
    iVar16 = iVar16 + -1;
    piVar20 = (int *)piVar10[iVar16];
    piVar12 = piVar10;
    if (0 < iVar16) {
      do {
        piVar18 = (int *)*piVar12;
        if (((pfVar19[(int)piVar20] == 1.0) || (pfVar19[(int)piVar20] == 2.0)) &&
           ((pfVar19[(int)piVar18] == pfVar19[(int)piVar20] &&
            (*(float *)(puVar8 + (int)piVar20 * 4) < *(float *)(puVar8 + (int)piVar18 * 4))))) {
          piVar20 = piVar18;
        }
        if (pfVar19[(int)piVar18] < pfVar19[(int)piVar20]) {
          piVar20 = piVar18;
        }
        iVar16 = iVar16 + -1;
        piVar12 = piVar12 + 1;
      } while (iVar16 != 0);
    }
  }
  FUN_004659d0(s_Picked_lane__d__00488a1c);
  FUN_004717a0((undefined *)pfVar19);
  FUN_004717a0(puVar8);
  FUN_004717a0((undefined *)pfVar9);
  FUN_004717a0(puStack_30);
  FUN_004717a0((undefined *)piVar10);
  return piVar20;
}


