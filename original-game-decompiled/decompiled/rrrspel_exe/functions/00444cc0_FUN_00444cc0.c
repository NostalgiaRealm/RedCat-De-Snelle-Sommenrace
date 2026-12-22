
/* ==== FUN_00444cc0 @ 00444cc0 ==== 
 * signature: undefined __cdecl FUN_00444cc0(int param_1, int param_2)
 * body: 00444cc0-004450f3
 */

void __cdecl FUN_00444cc0(int param_1,int param_2)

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
  if (0 < DAT_004e6034) {
    do {
      if (*(char *)(iVar3 + DAT_004e6040) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
      local_10 = iVar5;
    } while (iVar3 < DAT_004e6034);
  }
  bVar2 = FUN_0044a710(param_1,param_2,&param_2,&param_1,&local_8,&local_4);
  iVar3 = 0;
  iVar5 = DAT_004e6030;
  if (-1 < local_10) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar5 + 0x34 + iVar6) != 0) {
        if ((iVar6 < 0) || (DAT_004e6034 <= iVar3)) {
          FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
          iVar5 = DAT_004e6030;
        }
        if (*(char *)(iVar3 + DAT_004e6040) != '\0') {
          iVar4 = *(int *)(iVar5 + 0x18 + iVar6);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar5 + 0x2c + iVar6) != 0)) {
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_0050ce28 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050ce28 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050d178) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050d130);
            }
            else {
              FUN_00465b80(s___s___d_Invalid_object_type__0049b320);
              iVar4 = 0;
              iVar5 = DAT_004e6030;
            }
            if (*(int *)(DAT_0050d070 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_00444430(iVar5 + iVar6);
              iVar5 = DAT_004e6030;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar5 + 0x18 + iVar6), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar5 + 0x2c + iVar6) != 0)))) {
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_0050ce28 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050ce28 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050d178) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050d130);
            }
            else {
              FUN_00465b80(s___s___d_Invalid_object_type__0049b320);
              iVar4 = 0;
              iVar5 = DAT_004e6030;
            }
            if (*(int *)(DAT_0050d070 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_00444430(iVar5 + iVar6);
              iVar5 = DAT_004e6030;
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
        if ((iVar6 < 0) || (DAT_004e6034 <= iVar3)) {
          FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
          iVar5 = DAT_004e6030;
        }
        if (*(char *)(iVar3 + DAT_004e6040) != '\0') {
          iVar4 = *(int *)(iVar5 + 0x18 + iVar6);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar5 + 0x2c + iVar6) != 0)) {
            if (*(int *)(iVar5 + 0x24 + iVar6) != -1) {
              FUN_004460e0(iVar3);
              iVar5 = DAT_004e6030;
            }
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_0050ce28 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050ce28 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050d178) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050d130);
            }
            else {
              FUN_00465b80(s___s___d_Invalid_object_type__0049b320);
              iVar4 = 0;
              iVar5 = DAT_004e6030;
            }
            if (*(int *)(DAT_0050d070 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_00444430(iVar5 + iVar6);
              iVar5 = DAT_004e6030;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar5 + 0x18 + iVar6), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar5 + 0x2c + iVar6) != 0)))) {
            if (*(int *)(iVar5 + 0x24 + iVar6) != -1) {
              FUN_004460e0(iVar3);
              iVar5 = DAT_004e6030;
            }
            iVar4 = *(int *)(iVar5 + 8 + iVar6);
            iVar1 = *(int *)(DAT_0050ce28 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050ce28 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050d178) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050d130);
            }
            else {
              FUN_00465b80(s___s___d_Invalid_object_type__0049b320);
              iVar4 = 0;
              iVar5 = DAT_004e6030;
            }
            if (*(int *)(DAT_0050d070 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_00444430(iVar5 + iVar6);
              iVar5 = DAT_004e6030;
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


