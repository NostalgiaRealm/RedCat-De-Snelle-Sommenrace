
/* ==== FUN_004092c0 @ 004092c0 ==== 
 * signature: int __cdecl FUN_004092c0(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, float * param_6, float * param_7)
 * body: 004092c0-00409787
 */

int __cdecl
FUN_004092c0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            float *param_6,float *param_7)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d4;
  int *piStack_d0;
  int *local_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  float fStack_b4;
  char acStack_ac [3];
  int iStack_a9;
  int iStack_a2;
  int iStack_9b;
  int iStack_8d;
  
  if (0x19 < param_3) {
    return -2;
  }
  if (param_4 < 0) {
    FUN_00483730((byte *)s_Illegal_waypoint__d__Function_Sc_004a6b00);
  }
  if (0 < param_3) {
    pcVar2 = acStack_ac + 1;
    iVar6 = param_3;
    do {
      pcVar2[-1] = '\0';
      *pcVar2 = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = -1;
      pcVar2[3] = -1;
      pcVar2[4] = -1;
      pcVar2[5] = -1;
      pcVar2 = pcVar2 + 7;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iStack_c8 = param_2 * 0x19;
  local_cc = (int *)((int)&DAT_004c9f70 + param_2 * 0xe1);
  iStack_c4 = *(int *)(DAT_0050ab1c +
                      *(int *)(DAT_00509728 + 0x1c +
                              *(int *)((int)&DAT_004c9f70 + param_2 * 0xe1) * 0xc4) * 4);
  if (param_4 < 1) {
LAB_004095a1:
    if (((iStack_9b < 0) || (iStack_8d < 0)) || (iStack_a2 < 0)) {
      FUN_00483730((byte *)s_Illegal_waypoint_in_het_laatste_s_004a6b84);
    }
    FUN_00411b40(iStack_9b,param_6);
    FUN_00411b40(iStack_8d,param_7);
    return iStack_a2;
  }
  piStack_d0 = (int *)((int)&DAT_004c9f74 + param_2 * 0xe1);
  iVar6 = param_4;
LAB_004093a9:
  piVar1 = local_cc;
  iVar5 = iStack_e4 * 7;
  *(int *)((int)&iStack_a9 + iVar5) = iVar6;
  if (param_2 < 0xf) {
    iStack_c0 = *(int *)(DAT_00509728 + 0x1c + *local_cc * 0xc4);
  }
  iVar3 = *piStack_d0;
  if (((iVar3 == 0) || (iVar3 == 3)) || (iVar3 != 4)) {
LAB_00409450:
    uStack_dc = 1;
    uVar7 = 2;
LAB_0040945d:
    uStack_e0 = 0;
  }
  else {
    iVar3 = FUN_00411c40(*(int *)(DAT_00509728 + 0x1c +
                                 *(int *)(&DAT_004c9f78 + iStack_c8 * 9) * 0xc4),
                         *(int *)(DAT_00509728 + *(int *)(&DAT_004c9f78 + iStack_c8 * 9) * 0xc4 +
                                 0x24));
    iVar4 = FUN_00411c40(iStack_c0,*(int *)(DAT_00509728 + 0x24 + *piVar1 * 0xc4));
    if (iVar3 <= iVar4) {
      if (iVar4 <= iVar3) goto LAB_00409450;
      uStack_dc = 2;
      uVar7 = 1;
      goto LAB_0040945d;
    }
    uStack_dc = 0;
    uVar7 = 1;
    uStack_e0 = 2;
  }
  if (acStack_ac[iVar5] != '\0') {
LAB_004094b1:
    pcVar2 = acStack_ac + iVar5 + 2;
    do {
      if (pcVar2[-1] == '\0') {
        iVar3 = FUN_00411780(param_3,iVar6,uVar7);
        pcVar2[-1] = '\x01';
        if ((-1 < iVar3) && (iVar5 = FUN_00411b90(iVar3,&DAT_004cb5e8), iVar5 == 0))
        goto LAB_00409542;
      }
      if (*pcVar2 == '\0') {
        iVar3 = FUN_00411780(param_3,iVar6,uStack_e0);
        *pcVar2 = '\x01';
        if ((-1 < iVar3) && (iVar6 = FUN_00411b90(iVar3,&DAT_004cb5e8), iVar6 == 0))
        goto LAB_00409542;
      }
      if (iStack_e4 == 0) {
        iVar6 = FUN_00411780(param_3,iStack_a9,uStack_dc);
        if (((iVar6 < 0) && (iVar6 = FUN_00411780(param_3,iStack_a9,uVar7), iVar6 < 0)) &&
           (iVar6 = FUN_00411780(param_3,iStack_a9,uStack_e0), iVar6 < 0)) {
          if (iStack_a9 < 1) {
            FUN_00483730((byte *)s_Invalid_waypoint___d_File___s_Li_004a6b5c);
            return -1;
          }
          FUN_00411b40(iStack_a9,param_6);
          return -1;
        }
        FUN_00411b40(iVar6,&fStack_b8);
        iVar5 = FUN_00411780(param_3,iVar6,uStack_dc);
        bVar8 = iVar5 == 0;
        bVar9 = false;
        if (iVar5 < 0) {
          iVar5 = FUN_00411780(param_3,iVar6,uVar7);
          bVar8 = iVar5 == 0;
          bVar9 = false;
          if (iVar5 < 0) {
            iVar5 = FUN_00411780(param_3,iVar6,uStack_e0);
            bVar9 = iVar5 < 0;
            bVar8 = iVar5 == 0;
          }
        }
        if (bVar8 || bVar9) {
          FUN_00411b40(iVar6,param_6);
          return -1;
        }
        FUN_00411b40(iVar5,param_6);
        FUN_00411c00(iStack_c4,&uStack_bc,&iStack_d4);
        if (iStack_d4 == 1) {
          fVar10 = ((float10)*param_6 - (float10)fStack_b8) * (float10)0.46511626;
          fVar11 = ((float10)param_6[1] - (float10)fStack_b4) * (float10)0.46511626;
          fVar12 = (float10)fcos((float10)1024.0);
          fVar13 = (float10)fsin((float10)1024.0);
          fVar14 = (fVar10 * fVar12 - fVar11 * fVar13) + (float10)*param_6;
          *param_6 = (float)fVar14;
          param_6[2] = (float)(fVar11 * fVar12 + fVar10 * fVar13 + (float10)param_6[2]);
          *param_7 = (float)fVar14;
          param_7[2] = param_6[2];
        }
        return iVar5;
      }
      iVar6 = *(int *)(pcVar2 + -6);
      iStack_e4 = iStack_e4 + -1;
      pcVar2 = pcVar2 + -7;
    } while( true );
  }
  iVar3 = FUN_00411780(param_3,iVar6,uStack_dc);
  acStack_ac[iVar5] = '\x01';
  if ((iVar3 < 0) || (iVar4 = FUN_00411b90(iVar3,&DAT_004cb5e8), iVar4 != 0)) goto LAB_004094b1;
  iStack_e4 = iStack_e4 + 1;
  iVar6 = iStack_e4 * 7;
  acStack_ac[iVar6] = '\0';
  acStack_ac[iVar6 + 2] = '\0';
  acStack_ac[iVar6 + 1] = '\0';
  goto LAB_0040958e;
LAB_00409542:
  iStack_e4 = iStack_e4 + 1;
  iVar6 = iStack_e4 * 7;
  acStack_ac[iVar6] = '\0';
  acStack_ac[iVar6 + 2] = '\0';
  acStack_ac[iVar6 + 1] = '\0';
  *(int *)((int)&iStack_a9 + iVar6) = iVar3;
LAB_0040958e:
  iVar6 = iVar3;
  if (param_4 <= iStack_e4) goto LAB_004095a1;
  goto LAB_004093a9;
}


