
/* ==== FUN_0041ced0 @ 0041ced0 ==== 
 * signature: undefined __cdecl FUN_0041ced0(char * param_1, float param_2, float param_3, float param_4, float param_5, undefined4 param_6, float param_7, int param_8)
 * body: 0041ced0-0041d3b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0041ced0(char *param_1,float param_2,float param_3,float param_4,float param_5,
            undefined4 param_6,float param_7,int param_8)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  char *pcVar12;
  float10 fVar13;
  int local_4c;
  int local_48;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  float fStack_4;
  
  local_4c = 0;
  if ((param_8 < 0) || (2 < param_8)) {
    FUN_004611f0(s__s___d__Illegal_value_effect_ser_004873b8);
  }
  if ((*(int *)(&DAT_004872a8 + param_8 * 0x2c) < 1) ||
     (9 < *(int *)(&DAT_004872a8 + param_8 * 0x2c))) {
    FUN_004611f0(s__s___d__Illegal_value_for_nr_of_f_00487410);
  }
  iVar2 = *(int *)(&DAT_004872ac + param_8 * 0x2c);
  uVar6 = FUN_0046d910((int *)0x0);
  FUN_0046ccf0(uVar6);
  local_3c = param_7 - 0.0;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  local_2c = 0.0;
  local_34 = 0.0 - param_5;
  local_38 = 0.0;
  local_30 = local_3c;
  local_28 = local_34;
  fVar13 = FUN_00409750(&local_3c);
  FUN_0041de20(&local_30,&local_3c,(float)SQRT(fVar13));
  local_38 = local_2c;
  local_34 = local_28;
  uVar8 = 0xffffffff;
  pcVar12 = param_1;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 - 1;
  local_3c = local_30;
  fVar3 = (float)((int)uVar8 / 2);
  local_18 = fVar3 * local_30;
  local_14 = _DAT_0048732c * fVar3 * local_2c;
  local_10 = _DAT_0048732c * fVar3 * local_28;
  param_2 = param_2 - _DAT_0048732c * local_18;
  param_3 = param_3 - local_14;
  param_4 = param_4 - local_10;
  if ((uVar8 & 1) == 0) {
    local_14 = _DAT_0048732c * local_2c;
    local_18 = _DAT_0048732c * local_30;
    FUN_00409730(&local_18,local_18 * 0.5,local_14 * 0.5,_DAT_0048732c * local_28 * 0.5);
    param_2 = local_18 + param_2;
    param_3 = local_14 + param_3;
    param_4 = local_10 + param_4;
  }
  iVar9 = -1;
  iVar7 = 0;
  if (0 < DAT_004a3a5c) {
    do {
      if (*(char *)(iVar7 + DAT_004a3a68) == '\x01') {
        iVar9 = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_004a3a5c);
  }
  if (((int)(iVar9 + uVar8) < 0x1f) && (local_48 = 0, 0 < (int)uVar8)) {
    do {
      iVar9 = FUN_0041cd80(param_1[local_48]);
      if (iVar9 == -1) {
        FUN_00409730(&local_18,_DAT_0048732c * local_3c,_DAT_0048732c * local_38,
                     _DAT_0048732c * local_34);
        fVar3 = local_18;
        fVar4 = local_14;
        fVar5 = local_10;
      }
      else {
        iVar7 = FUN_0041cda0();
        iVar11 = iVar7 * 0x44;
        *(int *)(DAT_004a3a58 + 0x2c + iVar11) = local_4c;
        pfVar10 = (float *)(DAT_004a3a58 + 0xc + iVar11);
        *pfVar10 = param_2;
        pfVar10[1] = param_3;
        pfVar10[2] = param_4;
        pfVar10 = (float *)(DAT_004a3a58 + iVar11);
        *pfVar10 = local_24;
        pfVar10[1] = local_20;
        pfVar10[2] = local_1c;
        *(int *)(DAT_004a3a58 + 0x38 + iVar11) = param_8;
        *(undefined4 *)(DAT_004a3a58 + 0x3c + iVar11) = 0;
        if ((&PTR_FUN_00487284)[iVar2 * 2] == (undefined *)0x0) {
          (&PTR_FUN_00487284)[iVar2 * 2] = FUN_0044d877;
        }
        local_30 = 0.0;
        local_2c = 0.0;
        local_28 = 0.0;
        iVar9 = FUN_0044d2cf(param_2,param_3,param_4,0,0,0,DAT_004a3aa0,iVar9,
                             (&PTR_FUN_00487284)[iVar2 * 2]);
        *(int *)(DAT_004a3a58 + 0x30 + iVar11) = iVar9;
        if (iVar9 < 0) {
          FUN_004611f0(s__s__d____not_enough_objects_00487468);
        }
        FUN_0041ce40(iVar9);
        fVar13 = (float10)fpatan((float10)param_7,(float10)param_5);
        iVar11 = iVar9 * 0xa9;
        *(float *)(DAT_005054c0 + 0x78 + iVar11) =
             (float)(((fVar13 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_00496290) /
                    (float10)6.2831855);
        *(int *)(DAT_005054c0 + 0xc + iVar11) = iVar7;
        *(undefined1 *)(DAT_005054c0 + 0x90 + iVar11) = 1;
        FUN_0044dab4(DAT_005054c0 + iVar11);
        if ((code *)(&PTR_FUN_00487280)[iVar2 * 2] != (code *)0x0) {
          (*(code *)(&PTR_FUN_00487280)[iVar2 * 2])(iVar9);
        }
        fVar3 = _DAT_0048732c * local_3c;
        local_8 = _DAT_0048732c * local_38;
        fStack_4 = _DAT_0048732c * local_34;
        local_4c = local_4c + 1;
        fVar4 = local_8;
        fVar5 = fStack_4;
      }
      param_4 = fVar5 + param_4;
      param_3 = fVar4 + param_3;
      param_2 = fVar3 + param_2;
      local_48 = local_48 + 1;
    } while (local_48 < (int)uVar8);
  }
  return;
}


