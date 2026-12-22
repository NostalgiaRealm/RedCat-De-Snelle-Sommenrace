
/* ==== FUN_0040f030 @ 0040f030 ==== 
 * signature: int __cdecl FUN_0040f030(int param_1, int param_2, undefined4 param_3)
 * body: 0040f030-0040f3b0
 */

int __cdecl FUN_0040f030(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = (&DAT_004a90c4)[param_1 * 6];
  if ((iVar3 == 1) && ((&DAT_004a90c0)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      return *(int *)(param_2 * 0x50 + 0x18 + DAT_004e7d78);
    case 1:
switchD_0040f05d_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_004e7d78);
    case 2:
switchD_0040f05d_caseD_2:
      return *(int *)(param_2 * 0x50 + 0x1c + DAT_004e7d78);
    case 3:
      goto switchD_0040f05d_caseD_3;
    default:
      goto switchD_0040f05d_default;
    }
  }
  if ((iVar3 == -1) && ((&DAT_004a90c0)[param_1 * 6] == -1)) {
    uVar2 = FUN_004468d0((&DAT_004a90b4)[param_1 * 6] + 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e7d30 + 0xe4 + uVar2 * 0x984);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_004e7d30 + uVar2 * 0x984 + 0x124);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_004e7d78);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
      goto switchD_0040f0b0_caseD_1;
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_004e7d78) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_004e7d30 + 0xe4 + uVar2 * 0x984);
        if (iVar3 < 1) {
          return -1;
        }
        piVar5 = (int *)(DAT_004e7d30 + uVar2 * 0x984 + 0x124);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_004e7d78);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
        return -1;
      }
      FUN_00467160(0,10,0x32,s__d__SIDESWITCH_FROM_LEFT_SIDE_BA_0048a344);
      iVar3 = (&DAT_004a90b4)[param_1 * 6];
      iVar6 = 1;
LAB_0040f274:
      iVar3 = FUN_0040e9f0(param_2,iVar6,iVar3,10);
      return *(int *)(iVar3 * 0x50 + 0x14 + DAT_004e7d78);
    case 3:
switchD_0040f0b0_caseD_3:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_004e7d78);
    default:
      return -1;
    }
  }
  if ((iVar3 == 1) && ((&DAT_004a90c0)[param_1 * 6] == -1)) {
    uVar2 = FUN_004468d0((&DAT_004a90b4)[param_1 * 6] - 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e7d30 + 0xe8 + uVar2 * 0x984);
      if (0 < iVar3) {
        piVar5 = (int *)(DAT_004e7d30 + uVar2 * 0x984 + 0x154);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_004e7d78);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
        return -1;
      }
      break;
    case 1:
      goto switchD_0040f0b0_caseD_1;
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_004e7d78) & 8) != 0) {
        FUN_00467160(0,10,0x32,s__d__SIDESWITCH_FROM_RIGHT_SIDE_B_0048a384);
        iVar3 = (&DAT_004a90b4)[param_1 * 6];
        iVar6 = 0;
        goto LAB_0040f274;
      }
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e7d30 + 0xe8 + uVar2 * 0x984);
      if (0 < iVar3) {
        piVar5 = (int *)(DAT_004e7d30 + uVar2 * 0x984 + 0x154);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_004e7d78);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
      }
      break;
    case 3:
      goto switchD_0040f0b0_caseD_3;
    default:
      goto switchD_0040f0b0_default;
    }
switchD_0040f05d_default:
    return -1;
  }
  if ((iVar3 == -1) && ((&DAT_004a90c0)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      pbVar4 = (byte *)(param_2 * 0x50 + DAT_004e7d78);
      if ((*pbVar4 & 8) == 0) {
        return *(int *)(pbVar4 + 0x18);
      }
      FUN_00467160(0,10,0x32,s__d__SIDESWITCH_FROM_RIGHT_SIDE_F_0048a3c4);
      param_2 = FUN_0040e9f0(param_2,1,(&DAT_004a90b4)[param_1 * 6],10);
      break;
    case 1:
      goto switchD_0040f05d_caseD_1;
    case 2:
      goto switchD_0040f05d_caseD_2;
    case 3:
switchD_0040f05d_caseD_3:
      break;
    default:
      goto switchD_0040f0b0_default;
    }
    return *(int *)(param_2 * 0x50 + 0x20 + DAT_004e7d78);
  }
switchD_0040f0b0_default:
  return -1;
switchD_0040f0b0_caseD_1:
  return *(int *)(param_2 * 0x50 + 0x20 + DAT_004e7d78);
}


