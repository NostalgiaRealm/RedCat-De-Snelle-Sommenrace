
/* ==== FUN_004345e0 @ 004345e0 ==== 
 * signature: undefined4 * __thiscall FUN_004345e0(undefined4 * param_1, undefined4 * param_2)
 * body: 004345e0-004349c2
 */

undefined4 * __thiscall FUN_004345e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 *extraout_ECX_04;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  undefined4 **ppuVar9;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  int *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  int *local_2c;
  undefined4 *local_28 [5];
  undefined4 *local_14 [4];
  undefined4 *local_4;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    uVar4 = param_1[0xb];
    if (uVar4 < (uint)param_2[0xb]) {
      puVar6 = (undefined4 *)FUN_00434d20(local_14,param_2 + 1);
      local_48 = (undefined4 *)*puVar6;
      local_44 = (undefined4 *)puVar6[1];
      local_40 = (undefined4 *)puVar6[2];
      local_3c = puVar6[3];
      FUN_004350b0(&local_48,uVar4);
      local_4c = (int *)param_2[4];
      local_54 = (undefined4 *)param_2[2];
      local_38 = (undefined4 *)param_2[1];
      local_30 = (undefined4 *)param_2[3];
      local_14[1] = (undefined4 *)param_1[1];
      local_14[2] = (undefined4 *)param_1[2];
      local_14[3] = (undefined4 *)param_1[3];
      local_28[3] = (undefined4 *)param_1[4];
      local_34 = local_54;
      local_2c = local_4c;
      if (local_30 != local_40) {
        do {
          *local_14[3] = *local_30;
          local_14[3] = local_14[3] + 1;
          if (local_14[3] == local_14[2]) {
            local_28[3] = local_28[3] + 1;
            local_14[3] = (undefined4 *)*local_28[3];
            local_14[2] = local_14[3] + 0x400;
            local_14[1] = local_14[3];
          }
          FUN_00435500((int *)&local_38);
        } while (local_30 != local_40);
      }
      puVar1 = (undefined4 *)param_2[7];
      local_4 = local_28[3];
      local_14[0] = param_1;
      ppuVar8 = local_14;
      ppuVar9 = local_28;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *ppuVar9 = *ppuVar8;
        ppuVar8 = ppuVar8 + 1;
        ppuVar9 = ppuVar9 + 1;
      }
      local_14[0] = local_48;
      puVar6 = local_48;
      puVar7 = local_44;
      puVar2 = local_40;
      iVar3 = local_3c;
      if (local_40 != puVar1) {
        do {
          FUN_00435540(local_28,puVar2);
          puVar2 = puVar2 + 1;
          if (puVar2 == puVar7) {
            puVar2 = *(undefined4 **)(iVar3 + 4);
            iVar3 = iVar3 + 4;
            puVar7 = puVar2 + 0x400;
          }
        } while (puVar2 != puVar1);
        return extraout_ECX_04;
      }
    }
    else {
      puVar1 = param_1 + 1;
      local_38 = (undefined4 *)*puVar1;
      local_34 = (undefined4 *)param_1[2];
      local_50 = (undefined4 *)param_1[3];
      puVar6 = (undefined4 *)param_2[3];
      local_4c = (int *)param_1[4];
      local_48 = (undefined4 *)param_2[1];
      local_44 = (undefined4 *)param_2[2];
      local_3c = param_2[4];
      local_30 = local_50;
      local_2c = local_4c;
      puVar2 = (undefined4 *)FUN_00434d20(local_14,param_2 + 5);
      local_28[0] = (undefined4 *)*puVar2;
      local_28[1] = (undefined4 *)puVar2[1];
      puVar7 = (undefined4 *)puVar2[2];
      local_28[3] = (undefined4 *)puVar2[3];
      local_50 = puVar6;
      local_54 = local_44;
      local_58 = local_48;
      local_4c = (int *)local_3c;
      while (local_50 != puVar7) {
        *local_30 = *local_50;
        FUN_00435500((int *)&local_38);
        FUN_00435500((int *)&local_58);
      }
      puVar6 = param_1 + 5;
      local_48 = (undefined4 *)*puVar6;
      local_44 = (undefined4 *)param_1[6];
      local_40 = (undefined4 *)param_1[7];
      local_3c = param_1[8];
      local_58 = local_38;
      local_54 = local_34;
      local_50 = local_30;
      local_4c = local_2c;
      iVar3 = FUN_00434d40(&local_48,(int)&local_58);
      local_38 = (undefined4 *)*puVar1;
      local_34 = (undefined4 *)param_1[2];
      local_30 = (undefined4 *)param_1[3];
      local_2c = (int *)param_1[4];
      uVar4 = FUN_00434d40(&local_58,(int)&local_38);
      local_38 = (undefined4 *)*puVar6;
      local_34 = (undefined4 *)param_1[6];
      local_30 = (undefined4 *)param_1[7];
      local_2c = (int *)param_1[8];
      uVar5 = FUN_00434d40(&local_38,(int)&local_48);
      if (uVar4 < uVar5) {
        FUN_00435120(local_14,*puVar1,param_1[2],(undefined4 *)param_1[3],param_1[4],local_58,
                     local_54,local_50,local_4c,local_48,local_44,local_40,local_3c);
        puVar6 = extraout_ECX;
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          FUN_00433dc0((int)param_1);
          puVar6 = extraout_ECX_00;
        }
      }
      else {
        FUN_004351b0(local_14,local_48,local_44,local_40,local_3c,*puVar6,param_1[6],
                     (undefined4 *)param_1[7],param_1[8],local_58,local_54,local_50,(int)local_4c);
        puVar6 = extraout_ECX_01;
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          FUN_00434be0((int)param_1);
          puVar6 = extraout_ECX_02;
        }
      }
      if (uVar4 != 0) {
        local_38 = (undefined4 *)*puVar1;
        local_34 = (undefined4 *)param_1[2];
        local_30 = (undefined4 *)param_1[3];
        local_2c = (int *)param_1[4];
        FUN_004350b0(&local_38,uVar4);
        puVar6 = extraout_ECX_03;
      }
    }
  }
  return puVar6;
}


