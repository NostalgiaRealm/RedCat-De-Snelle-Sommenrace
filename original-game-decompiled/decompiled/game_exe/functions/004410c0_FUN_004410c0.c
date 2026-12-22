
/* ==== FUN_004410c0 @ 004410c0 ==== 
 * signature: undefined __cdecl FUN_004410c0(int param_1, int param_2)
 * body: 004410c0-004414f3
 */

void __cdecl FUN_004410c0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_8;
  int local_4;
  
  iVar5 = -1;
  iVar3 = 0;
  local_10 = -1;
  if (0 < DAT_004de6cc) {
    do {
      if (*(char *)(iVar3 + DAT_004de6d8) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
      local_10 = iVar5;
    } while (iVar3 < DAT_004de6cc);
  }
  bVar2 = FUN_004460b0(param_1,param_2,&param_2,&param_1,&local_8,&local_4);
  iVar3 = 0;
  iVar5 = DAT_004de6c8;
  if (-1 < local_10) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar5 + 0x34 + iVar6) != 0) {
        if ((iVar6 < 0) || (DAT_004de6cc <= iVar3)) {
          FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
          iVar5 = DAT_004de6c8;
        }
        if (*(char *)(iVar3 + DAT_004de6d8) != '\0') {
          iVar4 = *(int *)(iVar5 + 0x18 + iVar6);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar5 + 0x2c + iVar6) != 0)) {
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_005054c0 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_005054c0 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00505800) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_005057b8);
            }
            else {
              FUN_004611f0(s___s___d_Invalid_object_type__00493dd0);
              iVar4 = 0;
              iVar5 = DAT_004de6c8;
            }
            if (*(int *)(DAT_00505708 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_00440890(iVar5 + iVar6);
              iVar5 = DAT_004de6c8;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar5 + 0x18 + iVar6), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar5 + 0x2c + iVar6) != 0)))) {
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_005054c0 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_005054c0 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00505800) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_005057b8);
            }
            else {
              FUN_004611f0(s___s___d_Invalid_object_type__00493dd0);
              iVar4 = 0;
              iVar5 = DAT_004de6c8;
            }
            if (*(int *)(DAT_00505708 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_00440890(iVar5 + iVar6);
              iVar5 = DAT_004de6c8;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xb0;
    } while (iVar3 <= local_10);
  }
  iVar3 = 0;
  if (-1 < local_10) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar5 + 0x34 + iVar6) != 0) {
        if ((iVar6 < 0) || (DAT_004de6cc <= iVar3)) {
          FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
          iVar5 = DAT_004de6c8;
        }
        if (*(char *)(iVar3 + DAT_004de6d8) != '\0') {
          iVar4 = *(int *)(iVar5 + 0x18 + iVar6);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar5 + 0x2c + iVar6) != 0)) {
            if (*(int *)(iVar5 + 0x24 + iVar6) != -1) {
              FUN_00442450(iVar3);
              iVar5 = DAT_004de6c8;
            }
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_005054c0 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_005054c0 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00505800) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_005057b8);
            }
            else {
              FUN_004611f0(s___s___d_Invalid_object_type__00493dd0);
              iVar4 = 0;
              iVar5 = DAT_004de6c8;
            }
            if (*(int *)(DAT_00505708 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_00440890(iVar5 + iVar6);
              iVar5 = DAT_004de6c8;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar5 + 0x18 + iVar6), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar5 + 0x2c + iVar6) != 0)))) {
            if (*(int *)(iVar5 + 0x24 + iVar6) != -1) {
              FUN_00442450(iVar3);
              iVar5 = DAT_004de6c8;
            }
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_005054c0 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_005054c0 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00505800) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_005057b8);
            }
            else {
              FUN_004611f0(s___s___d_Invalid_object_type__00493dd0);
              iVar4 = 0;
              iVar5 = DAT_004de6c8;
            }
            if (*(int *)(DAT_00505708 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_00440890(iVar5 + iVar6);
              iVar5 = DAT_004de6c8;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xb0;
    } while (iVar3 <= local_10);
  }
  return;
}


