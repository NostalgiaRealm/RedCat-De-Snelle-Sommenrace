
/* ==== FUN_0040c050 @ 0040c050 ==== 
 * signature: int __cdecl FUN_0040c050(int param_1, int param_2, int param_3, int param_4, float * param_5, float * param_6)
 * body: 0040c050-0040c600
 */

int __cdecl
FUN_0040c050(int param_1,int param_2,int param_3,int param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  bool bVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 local_ec;
  int local_e8;
  char *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8 [2];
  int local_d0;
  undefined4 local_cc [2];
  int local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  char local_b0 [3];
  int local_ad;
  int local_a6;
  int local_9f;
  int local_91;
  
  local_e8 = 0;
  if (0x19 < param_3) {
    return -2;
  }
  if (param_4 < 0) {
    FUN_00465b80(s_Illegal_waypoint__d__Function_Sc_00489b20);
  }
  if (0 < param_3) {
    pcVar4 = local_b0 + 1;
    iVar8 = param_3;
    do {
      pcVar4[-1] = '\0';
      *pcVar4 = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = -1;
      pcVar4[3] = -1;
      pcVar4[4] = -1;
      pcVar4[5] = -1;
      pcVar4 = pcVar4 + 7;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  iVar8 = param_1 * 0x6c;
  local_c4 = *(int *)(DAT_004e747c +
                     *(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030) * 4);
  local_c0 = iVar8;
  if (0 < param_3) {
    do {
      bVar12 = false;
      iVar7 = local_e8 * 7;
      *(int *)((int)&local_ad + iVar7) = param_4;
      if (param_1 < 0xf) {
        local_d0 = *(int *)(*(int *)((int)&DAT_004a8168 + iVar8) * 0xb0 + 0x18 + DAT_004e6030);
      }
      iVar5 = *(int *)(&DAT_004a816c + iVar8);
      if (((iVar5 == 0) || (iVar5 == 3)) || (iVar5 != 4)) {
        local_ec = 1;
        local_dc = 2;
        local_e0 = 0;
      }
      else {
        iVar5 = *(int *)(&DAT_004a8170 + iVar8) * 0xb0 + DAT_004e6030;
        iVar5 = FUN_0040f4f0(*(int *)(iVar5 + 0x18),*(int *)(iVar5 + 0x20));
        iVar6 = FUN_0040f4f0(local_d0,*(int *)(*(int *)((int)&DAT_004a8168 + iVar8) * 0xb0 + 0x20 +
                                              DAT_004e6030));
        if (iVar6 < iVar5) {
          local_ec = 0;
          local_dc = 1;
          local_e0 = 2;
        }
        else if (iVar5 < iVar6) {
          local_ec = 2;
          local_dc = 1;
          local_e0 = 0;
        }
        else {
          local_ec = 1;
          local_dc = 2;
          local_e0 = 0;
        }
      }
      local_e4 = local_b0 + iVar7;
      if (local_b0[iVar7] == '\0') {
        iVar5 = FUN_0040f030(param_2,param_4,local_ec);
        *local_e4 = '\x01';
      }
      else {
        iVar5 = -1;
      }
      if (iVar5 < 0) {
LAB_0040c26f:
        piVar9 = (int *)((int)&local_ad + iVar7);
        pcVar4 = local_b0 + iVar7 + 1;
        pcVar10 = local_b0 + iVar7 + 2;
        do {
          if (*pcVar4 == '\0') {
            iVar8 = FUN_0040f030(param_2,param_4,local_dc);
            *pcVar4 = '\x01';
          }
          else {
            iVar8 = -1;
          }
          if (iVar8 < 0) {
LAB_0040c2cc:
            if (*pcVar10 == '\0') {
              iVar8 = FUN_0040f030(param_2,param_4,local_e0);
              *pcVar10 = '\x01';
            }
            else {
              iVar8 = -1;
            }
            if (-1 < iVar8) {
              iVar7 = FUN_0040f450(iVar8,&DAT_004a9080);
              if (iVar7 != 0) {
                iVar8 = -1;
              }
              if (-1 < iVar8) goto LAB_0040c315;
            }
            if (local_e8 == 0) {
              iVar8 = FUN_0040f030(param_2,local_ad,local_ec);
              if (((iVar8 < 0) && (iVar8 = FUN_0040f030(param_2,local_ad,local_dc), iVar8 < 0)) &&
                 (iVar8 = FUN_0040f030(param_2,local_ad,local_e0), iVar8 < 0)) {
                if (local_ad < 1) {
                  FUN_00465b80(s_Invalid_waypoint___d_File___s_Li_00489b7c);
                  return -1;
                }
                FUN_0040f400(local_ad,param_5);
                return -1;
              }
              FUN_0040f400(iVar8,&local_bc);
              iVar7 = FUN_0040f030(param_2,iVar8,local_ec);
              bVar11 = iVar7 == 0;
              bVar12 = false;
              if (iVar7 < 0) {
                iVar7 = FUN_0040f030(param_2,iVar8,local_dc);
                bVar11 = iVar7 == 0;
                bVar12 = false;
                if (iVar7 < 0) {
                  iVar7 = FUN_0040f030(param_2,iVar8,local_e0);
                  bVar12 = iVar7 < 0;
                  bVar11 = iVar7 == 0;
                }
              }
              if (bVar11 || bVar12) {
                FUN_0040f400(iVar8,param_5);
                return -1;
              }
              FUN_0040f400(iVar7,param_5);
              FUN_0040f4b0(local_c4,local_cc,local_d8);
              if (local_d8[0] == 1) {
                fVar13 = (float10)fcos((float10)1024.0);
                fVar14 = (float10)fsin((float10)1024.0);
                fVar3 = (*param_5 - local_bc) * 0.46511626;
                fVar1 = (param_5[1] - local_b8) * 0.46511626;
                fVar2 = (fVar3 * (float)fVar13 - fVar1 * (float)fVar14) + *param_5;
                *param_5 = fVar2;
                param_5[2] = fVar1 * (float)fVar13 + fVar3 * (float)fVar14 + param_5[2];
                *param_6 = fVar2;
                param_6[2] = param_5[2];
              }
              return iVar7;
            }
            param_4 = *(int *)((int)piVar9 + -7);
            local_e8 = local_e8 + -1;
            local_e4 = local_e4 + -7;
            pcVar10 = pcVar10 + -7;
            pcVar4 = pcVar4 + -7;
            piVar9 = (int *)((int)piVar9 + -7);
          }
          else {
            iVar7 = FUN_0040f450(iVar8,&DAT_004a9080);
            if (iVar7 != 0) {
              iVar8 = -1;
            }
            if (iVar8 < 0) goto LAB_0040c2cc;
LAB_0040c315:
            pcVar10 = pcVar10 + 7;
            local_e8 = local_e8 + 1;
            pcVar4 = pcVar4 + 7;
            local_e4 = local_e4 + 7;
            piVar9 = (int *)((int)piVar9 + 7);
            bVar12 = true;
            *local_e4 = '\0';
            *pcVar10 = '\0';
            *pcVar4 = '\0';
            *piVar9 = iVar8;
            param_4 = iVar8;
          }
          iVar8 = local_c0;
        } while (!bVar12);
      }
      else {
        iVar6 = FUN_0040f450(iVar5,&DAT_004a9080);
        if (iVar6 != 0) {
          iVar5 = -1;
        }
        if (iVar5 < 0) goto LAB_0040c26f;
        local_e8 = local_e8 + 1;
        iVar7 = local_e8 * 7;
        local_b0[iVar7] = '\0';
        local_b0[iVar7 + 2] = '\0';
        local_b0[iVar7 + 1] = '\0';
        param_4 = iVar5;
      }
    } while (local_e8 < param_3);
  }
  if (((local_9f < 0) || (local_91 < 0)) || (local_a6 < 0)) {
    FUN_00465b80(s_Illegal_waypoint_in_het_laatste_s_00489ba4);
  }
  FUN_0040f400(local_9f,param_5);
  FUN_0040f400(local_91,param_6);
  return local_a6;
}


