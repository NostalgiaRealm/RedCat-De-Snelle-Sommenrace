
/* ==== FUN_00435540 @ 00435540 ==== 
 * signature: undefined4 * __thiscall FUN_00435540(void * this, undefined4 * param_1)
 * body: 00435540-004359e6
 */

undefined4 * __thiscall FUN_00435540(void *this,undefined4 *param_1)

{
  int *piVar1;
  void *this_00;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_148;
  int local_144;
  undefined4 *local_140;
  int local_13c;
  int local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 *local_128;
  uint local_124;
  int local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  int local_100;
  undefined4 local_fc;
  int local_f8;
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
  int local_a0 [4];
  undefined4 local_90 [4];
  int local_80 [4];
  int local_70 [4];
  int local_60 [4];
  int local_50 [4];
  int local_40 [4];
  int local_30 [4];
  int local_20 [4];
  undefined4 local_10 [4];
  
  piVar1 = (int *)((int)this + 4);
  this_00 = *(void **)this;
  local_100 = *piVar1;
  piVar6 = (int *)((int)this_00 + 4);
  local_fc = *(undefined4 *)((int)this + 8);
  local_f8 = *(int *)((int)this + 0xc);
  local_f4 = *(undefined4 *)((int)this + 0x10);
  local_138 = *piVar6;
  local_134 = *(undefined4 *)((int)this_00 + 8);
  local_12c = *(undefined4 *)((int)this_00 + 0x10);
  local_128 = this;
  if (local_f8 == *(int *)((int)this_00 + 0xc)) {
    if ((*(int *)((int)this_00 + 0x2c) == 0) || (*(int *)((int)this_00 + 0xc) == *piVar6)) {
      FUN_004360e0((int)this_00);
    }
    puVar2 = (undefined4 *)(*(int *)((int)this_00 + 0xc) + -4);
    *(undefined4 **)((int)this_00 + 0xc) = puVar2;
    FUN_0040cde0(puVar2,param_1);
    local_144 = *(int *)((int)this_00 + 8);
    local_140 = *(undefined4 **)((int)this_00 + 0xc);
    *(int *)((int)this_00 + 0x2c) = *(int *)((int)this_00 + 0x2c) + 1;
    local_148 = *piVar6;
    local_13c = *(int *)((int)this_00 + 0x10);
    goto LAB_0043599a;
  }
  piVar3 = (int *)((int)this_00 + 0x14);
  local_138 = *piVar3;
  local_134 = *(undefined4 *)((int)this_00 + 0x18);
  local_12c = *(undefined4 *)((int)this_00 + 0x20);
  if (local_f8 != *(int *)((int)this_00 + 0x1c)) {
    FUN_004359f0(&local_148);
    local_b0 = *piVar6;
    local_ac = *(undefined4 *)((int)this_00 + 8);
    local_a8 = *(undefined4 *)((int)this_00 + 0xc);
    local_a4 = *(undefined4 *)((int)this_00 + 0x10);
    local_124 = FUN_00434d40(&local_100,(int)&local_b0);
    if (local_124 < *(uint *)((int)this_00 + 0x2c) >> 1) {
      local_138 = *piVar6;
      local_134 = *(undefined4 *)((int)this_00 + 8);
      local_12c = *(undefined4 *)((int)this_00 + 0x10);
      FUN_00435ec0(this_00,*(undefined4 **)((int)this_00 + 0xc));
      local_c0 = *piVar6;
      local_bc = *(undefined4 *)((int)this_00 + 8);
      local_b8 = *(undefined4 *)((int)this_00 + 0xc);
      local_b4 = *(undefined4 *)((int)this_00 + 0x10);
      piVar3 = (int *)FUN_00435e60(&local_c0,local_a0,local_124);
      local_148 = *piVar3;
      local_144 = piVar3[1];
      local_140 = (undefined4 *)piVar3[2];
      local_e0 = *piVar6;
      local_13c = piVar3[3];
      local_dc = *(undefined4 *)((int)this_00 + 8);
      local_d8 = *(undefined4 *)((int)this_00 + 0xc);
      local_10c = *(undefined4 *)((int)this_00 + 8);
      local_d4 = *(undefined4 *)((int)this_00 + 0x10);
      local_110 = *piVar6;
      local_104 = *(undefined4 *)((int)this_00 + 0x10);
      local_108 = *(undefined4 *)((int)this_00 + 0xc);
      puVar4 = (undefined4 *)FUN_00435e60(&local_e0,local_40,1);
      puVar2 = (undefined4 *)*puVar4;
      puVar11 = (undefined4 *)puVar4[1];
      puVar12 = (undefined4 *)puVar4[2];
      iVar7 = puVar4[3];
      puVar5 = (undefined4 *)FUN_00435e60(&local_148,local_60,1);
      uVar8 = *puVar5;
      uVar9 = puVar5[1];
      puVar4 = (undefined4 *)puVar5[2];
      uVar10 = puVar5[3];
      puVar5 = (undefined4 *)FUN_00435e60(&local_110,local_20,2);
      FUN_004351b0(local_90,*puVar5,(undefined4 *)puVar5[1],(undefined4 *)puVar5[2],puVar5[3],uVar8,
                   uVar9,puVar4,uVar10,puVar2,puVar11,puVar12,iVar7);
    }
    else {
      puVar2 = (undefined4 *)FUN_00435a00((int)this_00);
      FUN_00435a50(this_00,puVar2);
      local_ec = *(undefined4 *)((int)this_00 + 8);
      local_e8 = *(undefined4 *)((int)this_00 + 0xc);
      local_f0 = *piVar6;
      local_e4 = *(undefined4 *)((int)this_00 + 0x10);
      piVar6 = (int *)FUN_00435e60(&local_f0,local_70,local_124);
      local_148 = *piVar6;
      local_144 = piVar6[1];
      local_140 = (undefined4 *)piVar6[2];
      local_120 = *piVar3;
      local_13c = piVar6[3];
      local_11c = *(undefined4 *)((int)this_00 + 0x18);
      local_118 = *(undefined4 *)((int)this_00 + 0x1c);
      local_134 = *(undefined4 *)((int)this_00 + 0x18);
      local_114 = *(undefined4 *)((int)this_00 + 0x20);
      local_138 = *piVar3;
      local_12c = *(undefined4 *)((int)this_00 + 0x20);
      local_130 = *(undefined4 *)((int)this_00 + 0x1c);
      puVar4 = (undefined4 *)FUN_00435d80(&local_120,local_50,1);
      puVar2 = (undefined4 *)*puVar4;
      puVar11 = (undefined4 *)puVar4[1];
      puVar12 = (undefined4 *)puVar4[2];
      iVar7 = puVar4[3];
      puVar4 = (undefined4 *)FUN_00435d80(&local_138,local_30,2);
      FUN_00435120(local_10,local_148,local_144,local_140,local_13c,(undefined4 *)*puVar4,puVar4[1],
                   (undefined4 *)puVar4[2],(int *)puVar4[3],puVar2,puVar11,puVar12,iVar7);
    }
    *local_140 = *param_1;
    goto LAB_0043599a;
  }
  if (*(int *)((int)this_00 + 0x2c) == 0) {
LAB_00435631:
    FUN_00434a40((int)this_00);
    puVar2 = *(undefined4 **)((int)this_00 + 0x1c);
    *(undefined4 **)((int)this_00 + 0x1c) = puVar2 + 1;
LAB_00435641:
    FUN_0040cde0(puVar2,param_1);
  }
  else {
    puVar2 = *(undefined4 **)((int)this_00 + 0x1c);
    if (puVar2 == *(undefined4 **)((int)this_00 + 0x18)) goto LAB_00435631;
    *(undefined4 **)((int)this_00 + 0x1c) = puVar2 + 1;
    if (puVar2 + 1 != *(undefined4 **)((int)this_00 + 0x18)) goto LAB_00435641;
    FUN_0040cde0(puVar2,param_1);
    FUN_00434a40((int)this_00);
  }
  local_cc = *(undefined4 *)((int)this_00 + 0x18);
  local_d0 = *piVar3;
  *(int *)((int)this_00 + 0x2c) = *(int *)((int)this_00 + 0x2c) + 1;
  local_c8 = *(undefined4 *)((int)this_00 + 0x1c);
  local_c4 = *(undefined4 *)((int)this_00 + 0x20);
  piVar6 = (int *)FUN_00435d80(&local_d0,local_80,1);
  local_148 = *piVar6;
  local_144 = piVar6[1];
  local_140 = (undefined4 *)piVar6[2];
  local_13c = piVar6[3];
LAB_0043599a:
  *piVar1 = local_148;
  *(int *)((int)this + 8) = local_144;
  *(undefined4 **)((int)this + 0xc) = local_140;
  *(int *)((int)this + 0x10) = local_13c;
  iVar7 = *(int *)((int)this + 0xc) + 4;
  *(int *)((int)this + 0xc) = iVar7;
  if (iVar7 == *(int *)((int)this + 8)) {
    piVar6 = (int *)(*(int *)((int)this + 0x10) + 4);
    *(int **)((int)this + 0x10) = piVar6;
    iVar7 = *piVar6;
    *piVar1 = iVar7;
    *(int *)((int)this + 0xc) = *piVar1;
    *(int *)((int)this + 8) = iVar7 + 0x1000;
  }
  return local_128;
}


