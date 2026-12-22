
/* ==== FUN_00411780 @ 00411780 ==== 
 * signature: int __cdecl FUN_00411780(int param_1, int param_2, undefined4 param_3)
 * body: 00411780-00411af3
 */

int __cdecl FUN_00411780(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = (&DAT_004cb72c)[param_1 * 6];
  if ((iVar3 == 1) && ((&DAT_004cb728)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      return *(int *)(param_2 * 0x50 + 0x18 + DAT_0050b3e0);
    case 1:
switchD_004117ad_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_0050b3e0);
    case 2:
switchD_004117ad_caseD_2:
      return *(int *)(param_2 * 0x50 + 0x1c + DAT_0050b3e0);
    case 3:
      goto switchD_004117ad_caseD_3;
    default:
      return -1;
    }
  }
  if ((iVar3 == -1) && ((&DAT_004cb728)[param_1 * 6] == -1)) {
    uVar2 = FUN_00468310((&DAT_004cb71c)[param_1 * 6] + 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_0050b428 + 0xe4 + uVar2 * 0x984);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_0050b428 + uVar2 * 0x984 + 0x124);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_0050b3e0);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
switchD_00411800_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x20 + DAT_0050b3e0);
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_0050b3e0) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_0050b428 + 0xe4 + uVar2 * 0x984);
        if (0 < iVar3) {
          piVar5 = (int *)(DAT_0050b428 + uVar2 * 0x984 + 0x124);
          do {
            iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_0050b3e0);
            if (iVar1 == param_2) {
              return iVar1;
            }
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar6 < iVar3);
        }
        return -1;
      }
      FUN_00484f70(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_LEFT_SIDE_BA_004a8120);
      iVar3 = (&DAT_004cb71c)[param_1 * 6];
      iVar6 = 1;
LAB_004119ce:
      iVar3 = FUN_00411170(param_2,iVar6,iVar3,10);
      return *(int *)(iVar3 * 0x50 + 0x14 + DAT_0050b3e0);
    case 3:
switchD_00411800_caseD_3:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_0050b3e0);
    }
  }
  else if ((iVar3 == 1) && ((&DAT_004cb728)[param_1 * 6] == -1)) {
    uVar2 = FUN_00468310((&DAT_004cb71c)[param_1 * 6] - 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_0050b428 + 0xe8 + uVar2 * 0x984);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_0050b428 + uVar2 * 0x984 + 0x154);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_0050b3e0);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
      goto switchD_00411800_caseD_1;
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_0050b3e0) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_0050b428 + 0xe8 + uVar2 * 0x984);
        if (iVar3 < 1) {
          return -1;
        }
        piVar5 = (int *)(DAT_0050b428 + uVar2 * 0x984 + 0x154);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_0050b3e0);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
        return -1;
      }
      FUN_00484f70(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_RIGHT_SIDE_B_004a8160);
      iVar3 = (&DAT_004cb71c)[param_1 * 6];
      iVar6 = 0;
      goto LAB_004119ce;
    case 3:
      goto switchD_00411800_caseD_3;
    }
  }
  else if ((iVar3 == -1) && ((&DAT_004cb728)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      pbVar4 = (byte *)(param_2 * 0x50 + DAT_0050b3e0);
      if ((*pbVar4 & 8) == 0) {
        return *(int *)(pbVar4 + 0x18);
      }
      FUN_00484f70(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_RIGHT_SIDE_F_004a81a0);
      param_2 = FUN_00411170(param_2,1,(&DAT_004cb71c)[param_1 * 6],10);
      break;
    case 1:
      goto switchD_004117ad_caseD_1;
    case 2:
      goto switchD_004117ad_caseD_2;
    case 3:
switchD_004117ad_caseD_3:
      break;
    default:
      goto switchD_00411800_default;
    }
    return *(int *)(param_2 * 0x50 + 0x20 + DAT_0050b3e0);
  }
switchD_00411800_default:
  return -1;
}


