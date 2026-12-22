
/* ==== FUN_0040f2e0 @ 0040f2e0 ==== 
 * signature: int __cdecl FUN_0040f2e0(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, float * param_6, float * param_7)
 * body: 0040f2e0-0040f69b
 */

int __cdecl
FUN_0040f2e0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            float *param_6,float *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 local_b0;
  char acStack_ac [3];
  int iStack_a9;
  int iStack_a2;
  int iStack_9b;
  int iStack_8d;
  
  iVar5 = 0;
  if (0x19 < param_3) {
    return -2;
  }
  if (param_4 < 0) {
    FUN_00483730((byte *)s__s__d____Illegal_waypoint__d_004a724c);
  }
  FUN_0040f8e0((int)acStack_ac,param_3);
  iStack_c0 = *(int *)(DAT_0050ab1c +
                      *(int *)(DAT_00509728 + 0x1c +
                              *(int *)((int)&DAT_004c9f70 + param_2 * 0xe1) * 0xc4) * 4);
  iVar3 = param_4;
  if (param_3 < 1) {
LAB_0040f49f:
    if (((iStack_9b < 0) || (iStack_8d < 0)) || (iStack_a2 < 0)) {
      FUN_00483730((byte *)s_Illegal_waypoint_in_het_laatste_s_004a72cc);
    }
    FUN_00411b40(iStack_9b,param_6);
    FUN_00411b40(iStack_8d,param_7);
    return iStack_a2;
  }
LAB_0040f382:
  iVar1 = iVar5 * 7;
  *(int *)((int)&iStack_a9 + iVar1) = iVar3;
  FUN_0040f6a0(param_2,iVar3,&uStack_c4,&uStack_d0,&uStack_cc);
  if (acStack_ac[iVar1] != '\0') {
LAB_0040f3df:
    pcVar4 = acStack_ac + iVar1 + 2;
    do {
      if (pcVar4[-1] == '\0') {
        iVar2 = FUN_00411780(param_3,iVar3,uStack_d0);
        pcVar4[-1] = '\x01';
        if ((-1 < iVar2) && (*(int *)(iVar2 * 0x50 + 0x24 + DAT_0050b3e0) == 0)) goto LAB_0040f456;
      }
      if (*pcVar4 == '\0') {
        iVar2 = FUN_00411780(param_3,iVar3,uStack_cc);
        *pcVar4 = '\x01';
        if ((-1 < iVar2) && (*(int *)(iVar2 * 0x50 + 0x24 + DAT_0050b3e0) == 0)) goto LAB_0040f456;
      }
      iVar3 = iStack_a9;
      if (iVar5 == 0) {
        iVar5 = FUN_00411780(param_3,iStack_a9,uStack_c4);
        if (((iVar5 < 0) && (iVar5 = FUN_00411780(param_3,iVar3,uStack_d0), iVar5 < 0)) &&
           (iVar5 = FUN_00411780(param_3,iVar3,uStack_cc), iVar5 < 0)) {
          if (iStack_a9 < 1) {
            FUN_00483730((byte *)s_Invalid_waypoint___d_File___s_Li_004a72a4);
            return -1;
          }
          FUN_00411b40(iStack_a9,param_6);
          return -1;
        }
        FUN_00411b40(iVar5,&fStack_bc);
        iVar3 = FUN_00411780(param_3,iVar5,uStack_c4);
        bVar6 = iVar3 == 0;
        bVar7 = false;
        if (iVar3 < 0) {
          iVar3 = FUN_00411780(param_3,iVar5,uStack_d0);
          bVar6 = iVar3 == 0;
          bVar7 = false;
          if (iVar3 < 0) {
            iVar3 = FUN_00411780(param_3,iVar5,uStack_cc);
            bVar7 = iVar3 < 0;
            bVar6 = iVar3 == 0;
          }
        }
        if (bVar6 || bVar7) {
          FUN_00411b40(iVar5,param_6);
          return -1;
        }
        FUN_00411b40(iVar3,param_6);
        FUN_00411c00(iStack_c0,&local_b0,&iStack_c8);
        if (iStack_c8 == 1) {
          fVar8 = ((float10)*param_6 - (float10)fStack_bc) * (float10)0.46511626;
          fVar9 = ((float10)param_6[1] - (float10)fStack_b8) * (float10)0.46511626;
          fVar10 = (float10)fcos((float10)1024.0);
          fVar11 = (float10)fsin((float10)1024.0);
          fVar12 = (fVar8 * fVar10 - fVar9 * fVar11) + (float10)*param_6;
          *param_6 = (float)fVar12;
          param_6[2] = (float)(fVar9 * fVar10 + fVar8 * fVar11 + (float10)param_6[2]);
          *param_7 = (float)fVar12;
          param_7[2] = param_6[2];
        }
        return iVar3;
      }
      iVar3 = *(int *)(pcVar4 + -6);
      iVar5 = iVar5 + -1;
      pcVar4 = pcVar4 + -7;
    } while( true );
  }
  iVar2 = FUN_00411780(param_3,iVar3,uStack_c4);
  acStack_ac[iVar1] = '\x01';
  if ((iVar2 < 0) || (*(int *)(iVar2 * 0x50 + 0x24 + DAT_0050b3e0) != 0)) goto LAB_0040f3df;
  iVar5 = iVar5 + 1;
  iVar3 = iVar5 * 7;
  acStack_ac[iVar3] = '\0';
  acStack_ac[iVar3 + 2] = '\0';
  acStack_ac[iVar3 + 1] = '\0';
  goto LAB_0040f492;
LAB_0040f456:
  iVar5 = iVar5 + 1;
  iVar3 = iVar5 * 7;
  acStack_ac[iVar3] = '\0';
  acStack_ac[iVar3 + 2] = '\0';
  acStack_ac[iVar3 + 1] = '\0';
  *(int *)((int)&iStack_a9 + iVar3) = iVar2;
LAB_0040f492:
  iVar3 = iVar2;
  if (param_4 <= iVar5) goto LAB_0040f49f;
  goto LAB_0040f382;
}


