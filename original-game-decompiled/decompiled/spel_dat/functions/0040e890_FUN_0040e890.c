
/* ==== FUN_0040e890 @ 0040e890 ==== 
 * signature: undefined __cdecl FUN_0040e890(int param_1, float * param_2)
 * body: 0040e890-0040ea85
 */

void __cdecl FUN_0040e890(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_18;
  undefined4 auStack_14 [3];
  float afStack_8 [2];
  
  iVar1 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  iVar5 = *(int *)(DAT_00509728 + 0x1c + iVar1 * 0xc4) + 1;
  if (iVar5 == DAT_0050b42c) {
    iVar5 = 0;
  }
  iVar1 = FUN_00411660(iVar1);
  if (iVar1 < 0) {
    FUN_00483730((byte *)s__s__d____Could_not_initialize_th_004a71a0);
  }
  iVar2 = FUN_00411760(iVar1);
  iVar1 = iVar2 * 0x50 + DAT_0050b3e0;
  iVar4 = *(int *)(iVar2 * 0x50 + 0x14 + DAT_0050b3e0);
  if (((iVar4 == -1) && (iVar4 = *(int *)(iVar1 + 0x1c), iVar4 == -1)) &&
     (iVar4 = *(int *)(iVar1 + 0x18), iVar4 == -1)) {
    iVar4 = iVar2;
  }
  iVar4 = iVar4 * 0x50;
  iVar1 = *(int *)(iVar4 + 0x1c + DAT_0050b3e0);
  iVar2 = *(int *)(iVar4 + 0x14 + DAT_0050b3e0);
  iVar4 = *(int *)(iVar4 + DAT_0050b3e0 + 0x18);
  if ((iVar2 == -1) || (*(int *)(iVar2 * 0x50 + 4 + DAT_0050b3e0) != 0x42)) {
    if ((iVar1 == -1) || (*(int *)(iVar1 * 0x50 + 4 + DAT_0050b3e0) != 0x42)) {
      if ((iVar4 == -1) || (*(int *)(iVar4 * 0x50 + 4 + DAT_0050b3e0) != 0x42)) {
        iVar1 = *(int *)(DAT_0050b428 + 0xe8 + iVar5 * 0x984);
        iVar4 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(DAT_0050b428 + iVar5 * 0x984 + 0x154);
          do {
            iVar5 = *piVar3;
            if (*(int *)(iVar5 * 0x50 + 4 + DAT_0050b3e0) == 0x42) {
              FUN_00411b40(iVar5,auStack_14);
              iVar2 = iVar5;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (iVar4 < iVar1);
        }
      }
      else {
        FUN_00411b40(iVar4,auStack_14);
        iVar2 = iVar4;
      }
    }
    else {
      FUN_00411b40(iVar1,auStack_14);
      iVar2 = iVar1;
    }
  }
  else {
    FUN_00411b40(iVar2,auStack_14);
  }
  iVar5 = FUN_0040e6f0((int)param_2,iVar2);
  FUN_00411b40(iVar5,afStack_8);
  piVar3 = (int *)(&DAT_004c9f90 + param_1 * 0xe1);
  *(undefined4 *)(&DAT_004c9fb4 + param_1 * 0xe1) = 0;
  iVar1 = *piVar3;
  *piVar3 = iVar5;
  if (iVar5 < 0) {
    *piVar3 = iVar1;
  }
  else {
    FUN_004010c0((int)param_2,afStack_8);
  }
  FUN_004011d0(param_2,(int)auStack_14);
  FUN_00411710(iStack_18);
  return;
}


