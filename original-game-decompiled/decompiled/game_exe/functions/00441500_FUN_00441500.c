
/* ==== FUN_00441500 @ 00441500 ==== 
 * signature: undefined __cdecl FUN_00441500(int param_1, float param_2)
 * body: 00441500-00441a3d
 */

void __cdecl FUN_00441500(int param_1,float param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  float10 fVar8;
  longlong lVar9;
  float fVar10;
  int local_44;
  int local_40;
  int *local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c [3];
  
  local_44 = 0;
  fVar8 = FUN_00442180(0x4de758);
  local_38 = (float)fVar8;
  local_18 = FUN_00446130(param_1,(int)param_2,&local_24,&local_20,&local_14,&local_10);
  local_3c = &DAT_004de774;
  iVar4 = DAT_004de6c8;
  do {
    piVar5 = local_3c;
    if (local_3c[-1] != 0) {
      iVar1 = *local_3c;
      iVar7 = iVar1 * 0xb0;
      if (*(int *)(iVar4 + 0x34 + iVar7) != 0) {
        if ((iVar1 < 0) || (DAT_004de6cc <= iVar1)) {
          FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
          iVar4 = DAT_004de6c8;
        }
        if ((*(char *)(iVar1 + DAT_004de6d8) != '\0') && (*(int *)(iVar4 + iVar7) == 1)) {
          lVar9 = __ftol();
          local_40 = (int)lVar9;
          *(float *)(iVar4 + 0x7c + iVar7) = (float)local_40 * 0.0001;
          iVar4 = DAT_004de6c8;
          lVar9 = __ftol();
          *(float *)(iVar4 + 0x84 + iVar7) = (float)(int)lVar9 * 0.0001;
          local_1c = *(int *)(DAT_004de6c8 + 0x18 + iVar7);
          if (iVar1 == DAT_004e03c0) {
            param_2 = local_38 * 0.125;
            iVar3 = 8;
            local_40 = 8;
          }
          else {
            local_40 = 1;
            iVar3 = 1;
            param_2 = local_38;
          }
          if (((local_1c < local_24) || (local_20 < local_1c)) &&
             (*(int *)(DAT_004de6c8 + 0x40 + iVar7) == 0)) {
            fVar6 = 1.0;
          }
          else {
            FUN_00442a80(iVar1);
            fVar6 = 1.0;
            iVar4 = iVar3;
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              if (DAT_004e03b8 != 0) {
                fVar8 = FUN_004499a0(iVar1,&local_44,param_2);
                fVar6 = (float)fVar8;
              }
              fVar10 = param_2;
              if (((iVar1 == DAT_004e03c0) && (DAT_004e03b8 != 0)) &&
                 (iVar3 = FUN_00441a40(iVar1,param_2,local_c,fVar6,&local_44), iVar3 != 0)) {
                local_34 = param_2;
                if (param_2 < 0.0) {
                  local_34 = 0.0;
                  fVar10 = local_34;
                }
              }
              else {
                local_30 = param_2;
                if (param_2 < 0.0) {
                  local_30 = 0.0;
                  fVar10 = local_30;
                }
              }
              FUN_004409e0((void *)(DAT_004de6c8 + iVar7),fVar10,fVar6,local_44);
              FUN_0044dab4(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9);
              FUN_00448ae0();
              iVar3 = FUN_00448cc0();
              if (iVar3 == 0) {
                *(undefined4 *)(DAT_004de6c8 + 0x3c + iVar7) = 0;
              }
              else {
                pcVar2 = *(code **)(DAT_004de6c8 + 0x48 + iVar7);
                if ((pcVar2 != (code *)0x0) && (*(int *)(DAT_004de6c8 + 0x3c + iVar7) == 0)) {
                  (*pcVar2)(iVar1);
                }
                *(undefined4 *)(DAT_004de6c8 + 0x3c + iVar7) = 1;
                *(undefined4 *)(DAT_004e0560 * 0xb0 + 0x3c + DAT_004de6c8) = 1;
                if (DAT_004e055c == 1) {
                  *(undefined4 *)(DAT_004e0564 * 0xb0 + 0x3c + DAT_004de6c8) = 1;
                }
              }
              iVar3 = local_40;
            }
            FUN_00442540(iVar1);
            FUN_00442a00(iVar1);
            FUN_004428c0(iVar1);
          }
          iVar4 = DAT_004de6c8;
          piVar5 = local_3c;
          if ((((local_18 != 0) && (*(int *)(DAT_004de6c8 + 0x40 + iVar7) == 0)) &&
              (local_14 <= local_1c)) && (local_1c <= local_10)) {
            FUN_00442a80(iVar1);
            if (0 < iVar3) {
              do {
                if (DAT_004e03b8 != 0) {
                  fVar8 = FUN_004499a0(iVar1,&local_44,param_2);
                  fVar6 = (float)fVar8;
                }
                fVar10 = param_2;
                if (((iVar1 == DAT_004e03c0) && (DAT_004e03b8 != 0)) &&
                   (iVar4 = FUN_00441a40(iVar1,param_2,local_c,fVar6,&local_44), iVar4 != 0)) {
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
                FUN_004409e0((void *)(DAT_004de6c8 + iVar7),fVar10,fVar6,local_44);
                FUN_0044dab4(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9);
                FUN_00448ae0();
                iVar4 = FUN_00448cc0();
                if (iVar4 == 0) {
                  *(undefined4 *)(DAT_004de6c8 + 0x3c + iVar7) = 0;
                }
                else {
                  pcVar2 = *(code **)(DAT_004de6c8 + 0x48 + iVar7);
                  if ((pcVar2 != (code *)0x0) && (*(int *)(DAT_004de6c8 + 0x3c + iVar7) == 0)) {
                    (*pcVar2)(iVar1);
                  }
                  *(undefined4 *)(DAT_004de6c8 + 0x3c + iVar7) = 1;
                  *(undefined4 *)(DAT_004e0560 * 0xb0 + 0x3c + DAT_004de6c8) = 1;
                  if (DAT_004e055c == 1) {
                    *(undefined4 *)(DAT_004e0564 * 0xb0 + 0x3c + DAT_004de6c8) = 1;
                  }
                }
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            FUN_00442540(iVar1);
            FUN_00442a00(iVar1);
            FUN_004428c0(iVar1);
            iVar4 = DAT_004de6c8;
            piVar5 = local_3c;
          }
        }
      }
    }
    local_3c = piVar5 + 2;
  } while ((int)local_3c < 0x4df714);
  return;
}


