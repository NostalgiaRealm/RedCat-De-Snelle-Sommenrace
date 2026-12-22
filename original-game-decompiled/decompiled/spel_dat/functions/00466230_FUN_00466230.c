
/* ==== FUN_00466230 @ 00466230 ==== 
 * signature: undefined __fastcall FUN_00466230(void * param_1)
 * body: 00466230-004664f3
 */

void __fastcall FUN_00466230(void *param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *local_48;
  int local_44;
  void *local_40;
  float afStack_3c [15];
  
  uVar5 = 0xffffffff;
  iVar2 = *(int *)((int)param_1 + 0xc0);
  if ((iVar2 == -1) || (*(int *)((int)param_1 + 0xbc) == -1)) {
    iVar2 = *(int *)((int)param_1 + 0xc);
    iVar1 = *(int *)(DAT_005304e8 + iVar2 + iVar2 * 0xa8);
    iVar2 = DAT_005304e8 + iVar2 + iVar2 * 0xa8;
    if (iVar1 == 1) {
      iVar2 = *(int *)(iVar2 + 0x95);
    }
    else if (iVar1 == 2) {
      iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) * 9 + 4 + DAT_00530828) +
                               *(int *)(iVar2 + 8) * 4) * 0x10 + 4 + DAT_005307e0);
    }
    else {
      FUN_00483730((byte *)s___s___d_Invalid_object_type__004c09b4);
      iVar2 = 0;
    }
    FUN_0046f4b0(&DAT_0052c8d0,iVar2);
    if ((*(byte *)((int)param_1 + 4) & 2) != 0) {
      FUN_004658e0(param_1);
    }
    iVar2 = DAT_005304e8 + *(int *)((int)param_1 + 0xc) * 0xa9;
    if (*(int *)(iVar2 + 0xa5) == 0) {
      if (*(char *)(iVar2 + 0x90) != '\0') {
        FUN_00474d70(iVar2);
      }
    }
    else {
      FUN_00464bc0(&DAT_00509590,*(int *)((int)param_1 + 0xc));
    }
    goto LAB_004663f2;
  }
  iVar1 = *(int *)((int)param_1 + 0xc);
  iVar4 = *(int *)(DAT_005304e8 + iVar1 + iVar1 * 0xa8);
  iVar1 = DAT_005304e8 + iVar1 + iVar1 * 0xa8;
  if (iVar4 == 1) {
    uVar5 = *(undefined4 *)(iVar1 + 0x99);
    *(int *)(iVar1 + 0x99) = iVar2;
    if ((*(byte *)((int)param_1 + 4) & 2) != 0) {
      FUN_004658e0(param_1);
    }
    iVar2 = DAT_005304e8 + *(int *)((int)param_1 + 0xc) * 0xa9;
    if (*(int *)(iVar2 + 0xa5) == 0) {
LAB_004662c4:
      if (*(char *)(iVar2 + 0x90) != '\0') {
        FUN_00474d70(iVar2);
      }
    }
    else {
      FUN_00464bc0(&DAT_00509590,*(int *)((int)param_1 + 0xc));
    }
  }
  else {
    if (iVar4 != 2) goto LAB_004663f2;
    *(int *)(iVar1 + 0x99) = iVar2;
    if ((*(byte *)((int)param_1 + 4) & 2) != 0) {
      FUN_004658e0(param_1);
    }
    iVar2 = DAT_005304e8 + *(int *)((int)param_1 + 0xc) * 0xa9;
    if (*(int *)(iVar2 + 0xa5) == 0) goto LAB_004662c4;
    FUN_00464bc0(&DAT_00509590,*(int *)((int)param_1 + 0xc));
  }
  *(undefined4 *)(DAT_005304e8 + *(int *)((int)param_1 + 0xc) * 0xa9 + 0x99) = uVar5;
LAB_004663f2:
  local_44 = 0;
  if (0 < *(int *)((int)param_1 + 0x80)) {
    local_48 = (int *)((int)param_1 + 0x58);
    do {
      iVar2 = *local_48;
      iVar1 = iVar2 * 0xa9;
      pfVar6 = (float *)(DAT_005304e8 + 0x10 + iVar1);
      pfVar3 = (float *)FUN_00476150(afStack_3c,
                                     (float *)(DAT_005304e8 + *(int *)((int)param_1 + 0xc) * 0xa9 +
                                              0x10),pfVar6);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar6 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar6 = pfVar6 + 1;
      }
      if (*(int *)(DAT_005304e8 + 0xa5 + iVar1) == 0) {
        if (*(char *)(DAT_005304e8 + iVar1 + 0x90) != '\0') {
          FUN_00474d70(DAT_005304e8 + iVar1);
        }
      }
      else {
        (&DAT_00509590)[DAT_00509720] = iVar2;
        DAT_00509720 = DAT_00509720 + 1;
        if (99 < DAT_00509720) {
          FUN_00483530((byte *)s__s___d__num_alphaobjects_>_max___004c08a8);
          DAT_00509720 = 99;
        }
      }
      local_48 = local_48 + 1;
      local_44 = local_44 + 1;
      param_1 = local_40;
    } while (local_44 < *(int *)((int)local_40 + 0x80));
  }
  return;
}


