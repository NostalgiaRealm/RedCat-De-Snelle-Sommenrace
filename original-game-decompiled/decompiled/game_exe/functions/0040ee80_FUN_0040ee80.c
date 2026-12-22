
/* ==== FUN_0040ee80 @ 0040ee80 ==== 
 * signature: int __cdecl FUN_0040ee80(int param_1, int param_2, undefined4 param_3)
 * body: 0040ee80-0040f1f4
 */

int __cdecl FUN_0040ee80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = (&DAT_004a1984)[param_1 * 6];
  if ((iVar3 == 1) && ((&DAT_004a1980)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      return *(int *)(param_2 * 0x50 + 0x18 + DAT_004e0410);
    case 1:
switchD_0040eead_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_004e0410);
    case 2:
switchD_0040eead_caseD_2:
      return *(int *)(param_2 * 0x50 + 0x1c + DAT_004e0410);
    case 3:
      goto switchD_0040eead_caseD_3;
    default:
      goto switchD_0040eead_default;
    }
  }
  if ((iVar3 == -1) && ((&DAT_004a1980)[param_1 * 6] == -1)) {
    uVar2 = FUN_00442c30((&DAT_004a1974)[param_1 * 6] + 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e03c8 + 0xe4 + uVar2 * 0x184);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_004e03c8 + uVar2 * 0x184 + 0x124);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_004e0410);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
      goto switchD_0040ef00_caseD_1;
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_004e0410) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_004e03c8 + 0xe4 + uVar2 * 0x184);
        if (iVar3 < 1) {
          return -1;
        }
        piVar5 = (int *)(DAT_004e03c8 + uVar2 * 0x184 + 0x124);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_004e0410);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
        return -1;
      }
      FUN_004627d0(0,10,0x32,s__d__SIDESWITCH_FROM_LEFT_SIDE_BA_004832b4);
      iVar3 = (&DAT_004a1974)[param_1 * 6];
      iVar6 = 1;
LAB_0040f0bb:
      iVar3 = FUN_0040e850(param_2,iVar6,iVar3,10);
      return *(int *)(iVar3 * 0x50 + 0x14 + DAT_004e0410);
    case 3:
switchD_0040ef00_caseD_3:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_004e0410);
    default:
      return -1;
    }
  }
  if ((iVar3 == 1) && ((&DAT_004a1980)[param_1 * 6] == -1)) {
    uVar2 = FUN_00442c30((&DAT_004a1974)[param_1 * 6] - 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e03c8 + 0xe8 + uVar2 * 0x184);
      if (0 < iVar3) {
        piVar5 = (int *)(DAT_004e03c8 + uVar2 * 0x184 + 0x154);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_004e0410);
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
      goto switchD_0040ef00_caseD_1;
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_004e0410) & 8) != 0) {
        FUN_004627d0(0,10,0x32,s__d__SIDESWITCH_FROM_RIGHT_SIDE_B_004832f4);
        iVar3 = (&DAT_004a1974)[param_1 * 6];
        iVar6 = 0;
        goto LAB_0040f0bb;
      }
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e03c8 + 0xe8 + uVar2 * 0x184);
      if (0 < iVar3) {
        piVar5 = (int *)(DAT_004e03c8 + uVar2 * 0x184 + 0x154);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_004e0410);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
      }
      break;
    case 3:
      goto switchD_0040ef00_caseD_3;
    default:
      goto switchD_0040ef00_default;
    }
switchD_0040eead_default:
    return -1;
  }
  if ((iVar3 == -1) && ((&DAT_004a1980)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      pbVar4 = (byte *)(param_2 * 0x50 + DAT_004e0410);
      if ((*pbVar4 & 8) == 0) {
        return *(int *)(pbVar4 + 0x18);
      }
      FUN_004627d0(0,10,0x32,s__d__SIDESWITCH_FROM_RIGHT_SIDE_F_00483334);
      param_2 = FUN_0040e850(param_2,1,(&DAT_004a1974)[param_1 * 6],10);
      break;
    case 1:
      goto switchD_0040eead_caseD_1;
    case 2:
      goto switchD_0040eead_caseD_2;
    case 3:
switchD_0040eead_caseD_3:
      break;
    default:
      goto switchD_0040ef00_default;
    }
    return *(int *)(param_2 * 0x50 + 0x20 + DAT_004e0410);
  }
switchD_0040ef00_default:
  return -1;
switchD_0040ef00_caseD_1:
  return *(int *)(param_2 * 0x50 + 0x20 + DAT_004e0410);
}


