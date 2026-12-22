
/* ==== FUN_004443b0 @ 004443b0 ==== 
 * signature: undefined __cdecl FUN_004443b0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, int * param_5, undefined4 param_6, undefined4 param_7, undefined4 * param_8, undefined4 param_9, void * param_10, undefined4 * param_11, undefined4 * param_12, undefined4 * param_13, int param_14)
 * body: 004443b0-00444872
 */

void __cdecl
FUN_004443b0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            int *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
            undefined4 param_9,void *param_10,undefined4 *param_11,undefined4 *param_12,
            undefined4 *param_13,int param_14)

{
  int *piVar1;
  int *piVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  void **ppvVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *local_130;
  undefined4 *local_12c;
  undefined4 *local_128;
  int local_124;
  undefined4 *local_120;
  undefined4 *local_11c;
  undefined4 *local_118;
  int local_114;
  undefined4 *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  int local_104;
  int local_100;
  undefined4 local_fc;
  undefined4 local_f4;
  int local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  int local_84;
  int local_80 [4];
  int local_70 [4];
  int local_60 [4];
  int local_50 [4];
  undefined4 local_40 [4];
  int local_30 [4];
  int local_20 [4];
  undefined4 local_10 [4];
  
  this = param_10;
  if (param_4 != param_8) {
    piVar1 = (int *)((int)param_10 + 4);
    local_88 = param_13;
    local_90 = param_11;
    local_8c = param_12;
    do {
      local_84 = param_14;
      local_100 = *piVar1;
      local_fc = *(undefined4 *)((int)this + 8);
      local_f4 = *(undefined4 *)((int)this + 0x10);
      if (local_88 == *(undefined4 **)((int)this + 0xc)) {
        if ((*(int *)((int)this + 0x2c) == 0) || (*(int *)((int)this + 0xc) == *piVar1)) {
          FUN_004360e0((int)this);
        }
        puVar3 = (undefined4 *)(*(int *)((int)this + 0xc) + -4);
        *(undefined4 **)((int)this + 0xc) = puVar3;
        FUN_0040cde0(puVar3,param_4);
        local_90 = (undefined4 *)*piVar1;
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
        param_13 = *(undefined4 **)((int)this + 0xc);
        local_8c = *(undefined4 **)((int)this + 8);
        param_14 = *(int *)((int)this + 0x10);
      }
      else {
        piVar2 = (int *)((int)this + 0x14);
        local_100 = *piVar2;
        local_fc = *(undefined4 *)((int)this + 0x18);
        local_f4 = *(undefined4 *)((int)this + 0x20);
        if (local_88 == *(undefined4 **)((int)this + 0x1c)) {
          FUN_00435a50(this,param_4);
          local_120 = (undefined4 *)*piVar2;
          local_11c = *(undefined4 **)((int)this + 0x18);
          local_118 = *(undefined4 **)((int)this + 0x1c);
          local_114 = *(int *)((int)this + 0x20);
          FUN_004350b0(&local_120,-1);
          param_13 = local_118;
          local_90 = local_120;
          local_8c = local_11c;
          param_14 = local_114;
        }
        else {
          FUN_004359f0(&local_130);
          local_b0 = *piVar1;
          local_ac = *(undefined4 *)((int)this + 8);
          local_a8 = *(undefined4 *)((int)this + 0xc);
          local_a4 = *(undefined4 *)((int)this + 0x10);
          uVar4 = FUN_00434d40(&local_90,(int)&local_b0);
          if (uVar4 < *(uint *)((int)this + 0x2c) >> 1) {
            local_100 = *piVar1;
            local_fc = *(undefined4 *)((int)this + 8);
            local_f4 = *(undefined4 *)((int)this + 0x10);
            FUN_00435ec0(this,*(undefined4 **)((int)this + 0xc));
            local_110 = (undefined4 *)*piVar1;
            local_10c = *(undefined4 **)((int)this + 8);
            local_108 = *(undefined4 **)((int)this + 0xc);
            local_104 = *(int *)((int)this + 0x10);
            FUN_004350b0(&local_110,uVar4);
            local_12c = local_10c;
            local_130 = local_110;
            local_128 = local_108;
            local_a0 = *piVar1;
            local_124 = local_104;
            local_9c = *(undefined4 *)((int)this + 8);
            local_98 = *(undefined4 *)((int)this + 0xc);
            local_94 = *(undefined4 *)((int)this + 0x10);
            local_c0 = *piVar1;
            local_bc = *(undefined4 *)((int)this + 8);
            local_b8 = *(undefined4 *)((int)this + 0xc);
            local_b4 = *(undefined4 *)((int)this + 0x10);
            puVar5 = (undefined4 *)FUN_00435e60(&local_a0,local_80,1);
            puVar3 = (undefined4 *)*puVar5;
            puVar13 = (undefined4 *)puVar5[1];
            puVar14 = (undefined4 *)puVar5[2];
            iVar8 = puVar5[3];
            puVar6 = (undefined4 *)FUN_00435e60(&local_130,local_60,1);
            uVar10 = *puVar6;
            uVar11 = puVar6[1];
            puVar5 = (undefined4 *)puVar6[2];
            uVar12 = puVar6[3];
            puVar6 = (undefined4 *)FUN_00435e60(&local_c0,local_20,2);
            FUN_004351b0(local_40,*puVar6,(undefined4 *)puVar6[1],(undefined4 *)puVar6[2],puVar6[3],
                         uVar10,uVar11,puVar5,uVar12,puVar3,puVar13,puVar14,iVar8);
          }
          else {
            puVar3 = (undefined4 *)FUN_00435a00((int)this);
            FUN_00435a50(this,puVar3);
            local_e0 = *piVar1;
            local_dc = *(undefined4 *)((int)this + 8);
            local_d8 = *(undefined4 *)((int)this + 0xc);
            local_d4 = *(undefined4 *)((int)this + 0x10);
            piVar7 = (int *)FUN_00435e60(&local_e0,local_70,uVar4);
            local_130 = (undefined4 *)*piVar7;
            local_12c = (undefined4 *)piVar7[1];
            local_128 = (undefined4 *)piVar7[2];
            local_124 = piVar7[3];
            local_d0 = *piVar2;
            local_cc = *(undefined4 *)((int)this + 0x18);
            local_c8 = *(undefined4 *)((int)this + 0x1c);
            local_ec = *(undefined4 *)((int)this + 0x18);
            local_c4 = *(undefined4 *)((int)this + 0x20);
            local_f0 = *piVar2;
            local_e8 = *(undefined4 *)((int)this + 0x1c);
            local_e4 = *(undefined4 *)((int)this + 0x20);
            puVar5 = (undefined4 *)FUN_00435d80(&local_d0,local_50,1);
            puVar3 = (undefined4 *)*puVar5;
            puVar13 = (undefined4 *)puVar5[1];
            puVar14 = (undefined4 *)puVar5[2];
            iVar8 = puVar5[3];
            puVar5 = (undefined4 *)FUN_00435d80(&local_f0,local_30,2);
            FUN_00435120(local_10,local_130,local_12c,local_128,local_124,(undefined4 *)*puVar5,
                         puVar5[1],(undefined4 *)puVar5[2],(int *)puVar5[3],puVar3,puVar13,puVar14,
                         iVar8);
          }
          *local_128 = *param_4;
          param_13 = local_128;
          local_90 = local_130;
          local_8c = local_12c;
          param_14 = local_124;
        }
      }
      local_88 = param_13 + 1;
      if (local_88 == local_8c) {
        local_88 = *(undefined4 **)(param_14 + 4);
        param_14 = param_14 + 4;
        local_8c = local_88 + 0x400;
        local_90 = local_88;
      }
      param_4 = param_4 + 1;
      if (param_4 == param_3) {
        param_5 = param_5 + 1;
        param_4 = (undefined4 *)*param_5;
        param_3 = param_4 + 0x400;
      }
    } while (param_4 != param_8);
    param_13 = local_88;
    param_12 = local_8c;
    param_11 = local_90;
  }
  ppvVar9 = &param_10;
  for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
    *param_1 = *ppvVar9;
    ppvVar9 = ppvVar9 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


