
/* ==== FUN_00445100 @ 00445100 ==== 
 * signature: undefined __cdecl FUN_00445100(int param_1, float param_2)
 * body: 00445100-004456ba
 */

void __cdecl FUN_00445100(int param_1,float param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  float10 fVar8;
  longlong lVar9;
  float fVar10;
  int local_48;
  int local_44;
  int *local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  float fStack_2c;
  float fStack_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c [3];
  
  local_48 = 0;
  fVar8 = FUN_00445e10(0x4e60c0);
  local_3c = (float)fVar8;
  local_18 = FUN_0044a790(param_1,(int)param_2,&local_24,&local_20,&local_14,&local_10);
  local_40 = &DAT_004e60dc;
  iVar3 = DAT_004e6030;
  do {
    piVar7 = local_40;
    if (local_40[-1] != 0) {
      iVar1 = *local_40;
      iVar5 = iVar1 * 0xb0;
      if (*(int *)(iVar3 + 0x34 + iVar5) != 0) {
        if ((iVar1 < 0) || (DAT_004e6034 <= iVar1)) {
          FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
          iVar3 = DAT_004e6030;
        }
        if ((*(char *)(iVar1 + DAT_004e6040) != '\0') && (*(int *)(iVar3 + iVar5) == 1)) {
          lVar9 = __ftol();
          local_30 = (int)lVar9;
          *(float *)(iVar3 + 0x7c + iVar5) = (float)local_30 * 0.0001;
          iVar3 = DAT_004e6030;
          lVar9 = __ftol();
          local_30 = (int)lVar9;
          *(float *)(iVar3 + 0x84 + iVar5) = (float)local_30 * 0.0001;
          local_1c = *(int *)(DAT_004e6030 + 0x18 + iVar5);
          if (iVar1 == DAT_004e7d28) {
            param_2 = local_3c * 0.125;
            local_44 = 8;
          }
          else {
            local_44 = 1;
            param_2 = local_3c;
          }
          if (((local_1c < local_24) || (local_20 < local_1c)) &&
             (*(int *)(DAT_004e6030 + 0x40 + iVar5) == 0)) {
            fVar6 = 1.0;
          }
          else {
            FUN_00446720(iVar1);
            if (local_44 < 1) {
              fVar6 = 1.0;
            }
            else {
              fVar6 = 1.0;
              local_30 = local_44;
              do {
                if (DAT_004e7d20 != 0) {
                  fVar8 = FUN_0044e0e0(iVar1,&local_48,param_2);
                  fVar6 = (float)fVar8;
                }
                fVar10 = param_2;
                if (((iVar1 == DAT_004e7d28) && (DAT_004e7d20 != 0)) &&
                   (iVar3 = FUN_004456c0(iVar1,param_2,local_c,fVar6,&local_48), iVar3 != 0)) {
                  local_38 = param_2;
                  if (param_2 < 0.0) {
                    local_38 = 0.0;
                    fVar10 = local_38;
                  }
                }
                else {
                  local_34 = param_2;
                  if (param_2 < 0.0) {
                    local_34 = 0.0;
                    fVar10 = local_34;
                  }
                }
                FUN_004445e0((void *)(DAT_004e6030 + iVar5),fVar10,fVar6,local_48);
                FUN_004521f4(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar5) * 0xa9);
                FUN_0044d110();
                iVar3 = FUN_0044d2f0();
                if (iVar3 == 0) {
                  *(undefined4 *)(DAT_004e6030 + 0x3c + iVar5) = 0;
                }
                else {
                  pcVar2 = *(code **)(DAT_004e6030 + 0x48 + iVar5);
                  if ((pcVar2 != (code *)0x0) && (*(int *)(DAT_004e6030 + 0x3c + iVar5) == 0)) {
                    (*pcVar2)(iVar1);
                  }
                  *(undefined4 *)(DAT_004e6030 + 0x3c + iVar5) = 1;
                  *(undefined4 *)(DAT_004e7eb8 * 0xb0 + 0x3c + DAT_004e6030) = 1;
                  if (DAT_004e7eb4 == 1) {
                    iVar3 = DAT_004e7ebc * 0xb0 + DAT_004e6030;
                    pcVar2 = *(code **)(iVar3 + 0x48);
                    if ((pcVar2 != (code *)0x0) && (*(int *)(iVar3 + 0x3c) == 0)) {
                      (*pcVar2)(DAT_004e7ebc);
                      *(undefined4 *)(DAT_004e7ebc * 0xb0 + 0x3c + DAT_004e6030) = 1;
                    }
                  }
                }
                local_30 = local_30 + -1;
              } while (local_30 != 0);
              local_30 = 0;
            }
            FUN_004461d0(iVar1);
            FUN_004466a0(iVar1);
            FUN_00446560(iVar1);
          }
          iVar3 = DAT_004e6030;
          piVar7 = local_40;
          if ((((local_18 != 0) && (*(int *)(DAT_004e6030 + 0x40 + iVar5) == 0)) &&
              (local_14 <= local_1c)) && (local_1c <= local_10)) {
            FUN_00446720(iVar1);
            iVar3 = local_44;
            if (0 < local_44) {
              do {
                if (DAT_004e7d20 != 0) {
                  fVar8 = FUN_0044e0e0(iVar1,&local_48,param_2);
                  fVar6 = (float)fVar8;
                }
                fVar10 = param_2;
                if (((iVar1 == DAT_004e7d28) && (DAT_004e7d20 != 0)) &&
                   (iVar4 = FUN_004456c0(iVar1,param_2,local_c,fVar6,&local_48), iVar4 != 0)) {
                  fStack_2c = param_2;
                  if (param_2 < 0.0) {
                    fStack_2c = 0.0;
                    fVar10 = fStack_2c;
                  }
                }
                else {
                  fStack_28 = param_2;
                  if (param_2 < 0.0) {
                    fStack_28 = 0.0;
                    fVar10 = fStack_28;
                  }
                }
                FUN_004445e0((void *)(DAT_004e6030 + iVar5),fVar10,fVar6,local_48);
                FUN_004521f4(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar5) * 0xa9);
                FUN_0044d110();
                iVar4 = FUN_0044d2f0();
                if (iVar4 == 0) {
                  *(undefined4 *)(DAT_004e6030 + 0x3c + iVar5) = 0;
                }
                else {
                  pcVar2 = *(code **)(DAT_004e6030 + 0x48 + iVar5);
                  if ((pcVar2 != (code *)0x0) && (*(int *)(DAT_004e6030 + 0x3c + iVar5) == 0)) {
                    (*pcVar2)(iVar1);
                  }
                  *(undefined4 *)(DAT_004e6030 + 0x3c + iVar5) = 1;
                  *(undefined4 *)(DAT_004e7eb8 * 0xb0 + 0x3c + DAT_004e6030) = 1;
                  if (DAT_004e7eb4 == 1) {
                    iVar4 = DAT_004e7ebc * 0xb0 + DAT_004e6030;
                    pcVar2 = *(code **)(iVar4 + 0x48);
                    if ((pcVar2 != (code *)0x0) && (*(int *)(iVar4 + 0x3c) == 0)) {
                      (*pcVar2)(DAT_004e7ebc);
                      *(undefined4 *)(DAT_004e7ebc * 0xb0 + 0x3c + DAT_004e6030) = 1;
                    }
                  }
                }
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            FUN_004461d0(iVar1);
            FUN_004466a0(iVar1);
            FUN_00446560(iVar1);
            iVar3 = DAT_004e6030;
            piVar7 = local_40;
          }
        }
      }
    }
    local_40 = piVar7 + 2;
  } while ((int)local_40 < 0x4e707c);
  return;
}


