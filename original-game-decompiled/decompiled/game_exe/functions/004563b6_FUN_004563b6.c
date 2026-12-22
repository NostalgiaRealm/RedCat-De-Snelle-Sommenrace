
/* ==== FUN_004563b6 @ 004563b6 ==== 
 * signature: undefined __fastcall FUN_004563b6(int * param_1)
 * body: 004563b6-00456d34
 */

void __fastcall FUN_004563b6(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 local_1c4 [4];
  undefined4 local_1b4 [16];
  undefined4 local_174 [16];
  undefined4 local_134 [16];
  undefined4 local_f4 [16];
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70;
  float local_6c;
  undefined4 local_68 [16];
  float local_28;
  float local_24;
  float local_1c;
  int local_18;
  float local_14;
  int local_10;
  float local_c;
  undefined *local_8;
  
  local_28 = (float)(DAT_0049990c / 2);
  local_14 = (float)(DAT_00499910 / 2);
  local_c = local_28;
  puVar4 = FUN_00458c80(&DAT_00505848,local_f4);
  puVar5 = FUN_00458cb0(&DAT_00505848,local_134);
  FUN_00458d30(local_68,puVar5,puVar4);
  puVar4 = local_68;
  puVar5 = FUN_00458ce0(&DAT_00505848,local_174);
  puVar4 = FUN_00458d30(local_1b4,puVar5,puVar4);
  puVar5 = local_68;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  _memset((void *)param_1[0x24],0,param_1[0x23]);
  _memset((void *)param_1[0x25],0,param_1[0x23]);
  for (local_10 = 0; local_10 < param_1[0x23]; local_10 = local_10 + 1) {
    local_70 = 1;
    FUN_00458c20(&local_80);
    if (*param_1 == 2) {
      local_80 = *(float *)(param_1[0x20] + local_10 * 0x20);
      local_7c = *(float *)(param_1[0x20] + 4 + local_10 * 0x20);
      local_78 = *(float *)(param_1[0x20] + 8 + local_10 * 0x20);
    }
    else {
      local_80 = *(float *)(param_1[0x1e] + local_10 * 0x20);
      local_7c = *(float *)(param_1[0x1e] + 4 + local_10 * 0x20);
      local_78 = *(float *)(param_1[0x1e] + 8 + local_10 * 0x20);
    }
    local_74 = 1.0;
    pfVar6 = (float *)FUN_00458b70(local_1c4,&local_80,local_68);
    local_80 = *pfVar6;
    local_7c = pfVar6[1];
    local_78 = pfVar6[2];
    local_74 = pfVar6[3];
    local_6c = local_c / local_74;
    *(float *)(param_1[0x22] + local_10 * 0x20) = local_6c * local_80 + local_28;
    local_1c = *(float *)(param_1[0x22] + local_10 * 0x20);
    if ((local_1c < 0.0) || ((float)DAT_0049990c < local_1c)) {
      local_70 = 0;
    }
    *(float *)(param_1[0x22] + 4 + local_10 * 0x20) = local_6c * local_7c + local_14;
    local_24 = *(float *)(param_1[0x22] + 4 + local_10 * 0x20);
    *(float *)(param_1[0x22] + 8 + local_10 * 0x20) = local_78;
    if ((local_24 < 0.0) || ((float)DAT_00499910 < local_24)) {
      local_70 = 0;
    }
    if (local_74 < 1.0) {
      local_70 = 0;
      if ((0.0 <= local_74) && (local_74 < 1.0)) {
        local_74 = 1.0;
      }
      if ((-1.0 <= local_74) && (local_74 < 0.0)) {
        local_74 = -1.0;
      }
    }
    *(float *)(param_1[0x22] + 0xc + local_10 * 0x20) = local_6c;
    if (*param_1 == 2) {
      *(undefined4 *)(param_1[0x22] + 0x10 + local_10 * 0x20) =
           *(undefined4 *)(param_1[0x20] + 0x10 + local_10 * 0x20);
      *(undefined4 *)(param_1[0x22] + 0x14 + local_10 * 0x20) =
           *(undefined4 *)(param_1[0x20] + 0x14 + local_10 * 0x20);
      *(undefined4 *)(param_1[0x22] + 0x18 + local_10 * 0x20) =
           *(undefined4 *)(param_1[0x20] + 0x18 + local_10 * 0x20);
      *(undefined4 *)(param_1[0x22] + 0x1c + local_10 * 0x20) =
           *(undefined4 *)(param_1[0x20] + 0x1c + local_10 * 0x20);
    }
    else {
      *(undefined4 *)(param_1[0x22] + 0x10 + local_10 * 0x20) = 0xffffff;
      *(undefined4 *)(param_1[0x22] + 0x14 + local_10 * 0x20) = 0xff000000;
      *(undefined4 *)(param_1[0x22] + 0x18 + local_10 * 0x20) =
           *(undefined4 *)(param_1[0x1e] + 0x18 + local_10 * 0x20);
      *(undefined4 *)(param_1[0x22] + 0x1c + local_10 * 0x20) =
           *(undefined4 *)(param_1[0x1e] + 0x1c + local_10 * 0x20);
    }
    *(undefined1 *)(param_1[0x24] + local_10) = local_70;
  }
  local_18 = param_1[0x27] / 3;
  if (local_18 * 3 - param_1[0x27] != 0) {
    FUN_004611f0(s__s__d____illegal_index_count_004974b8);
  }
  iVar7 = FUN_00458d10(0x505848);
  if (iVar7 == 0) {
    local_a4 = 0;
    local_8 = (undefined *)FUN_0046cf20(local_18 << 4);
    for (local_9c = 0; local_9c < local_18; local_9c = local_9c + 1) {
      local_ac = (int)*(short *)(param_1[0x26] + local_9c * 6);
      local_b0 = (int)*(short *)(param_1[0x26] + 2 + local_9c * 6);
      local_b4 = (int)*(short *)(param_1[0x26] + 4 + local_9c * 6);
      local_a8 = (uint)*(byte *)(param_1[0x24] + local_ac) +
                 (uint)*(byte *)(param_1[0x24] + local_b0) +
                 (uint)*(byte *)(param_1[0x24] + local_b4);
      if (local_a8 != 0) {
        *(int *)(local_8 + local_a4 * 0x10) = local_ac;
        *(int *)(local_8 + local_a4 * 0x10 + 4) = local_b0;
        *(int *)(local_8 + local_a4 * 0x10 + 8) = local_b4;
        *(undefined4 *)(local_8 + local_a4 * 0x10 + 0xc) =
             *(undefined4 *)(param_1[0x22] + 8 + local_b4 * 0x20);
        local_a4 = local_a4 + 1;
        local_a8 = 0;
      }
    }
    FUN_0046db30(local_8,local_a4,0x10,FUN_00456358);
    local_a0 = 0;
    for (local_9c = 0; local_9c < (int)local_a4; local_9c = local_9c + 1) {
      *(undefined2 *)(param_1[0x28] + local_a0 * 2) = *(undefined2 *)(local_8 + local_9c * 0x10);
      *(undefined2 *)(param_1[0x28] + (local_a0 + 1) * 2) =
           *(undefined2 *)(local_8 + local_9c * 0x10 + 4);
      *(undefined2 *)(param_1[0x28] + (local_a0 + 2) * 2) =
           *(undefined2 *)(local_8 + local_9c * 0x10 + 8);
      local_a0 = local_a0 + 3;
    }
    param_1[0x29] = local_a0;
    FUN_0046cd30(local_8);
  }
  else {
    local_88 = 0;
    for (local_84 = 0; local_84 < local_18; local_84 = local_84 + 1) {
      sVar1 = *(short *)(param_1[0x26] + local_84 * 6);
      sVar2 = *(short *)(param_1[0x26] + 2 + local_84 * 6);
      sVar3 = *(short *)(param_1[0x26] + 4 + local_84 * 6);
      if ((uint)*(byte *)(param_1[0x24] + (int)sVar1) + (uint)*(byte *)(param_1[0x24] + (int)sVar2)
          + (uint)*(byte *)(param_1[0x24] + (int)sVar3) != 0) {
        *(short *)(param_1[0x28] + local_88 * 2) = sVar1;
        *(short *)(param_1[0x28] + (local_88 + 1) * 2) = sVar2;
        *(short *)(param_1[0x28] + (local_88 + 2) * 2) = sVar3;
        local_88 = local_88 + 3;
      }
    }
    param_1[0x29] = local_88;
  }
  return;
}


