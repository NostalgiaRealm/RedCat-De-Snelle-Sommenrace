
/* ==== FUN_004433b0 @ 004433b0 ==== 
 * signature: int __thiscall FUN_004433b0(void * this, int param_1)
 * body: 004433b0-00443818
 */

int __thiscall FUN_004433b0(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  void **ppvVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  void *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24 [5];
  int local_10 [4];
  
  FUN_0042b7e0((void *)((int)this + 4),(void *)(param_1 + 4),0,0xffffffff);
  FUN_0042b7e0((void *)((int)this + 0x14),(void *)(param_1 + 0x14),0,0xffffffff);
  iVar14 = param_1 + 0x24;
  iVar11 = (int)this + 0x24;
  if (iVar11 != iVar14) {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_5c = 0;
    }
    else {
      local_5c = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x60;
    }
    pvVar12 = *(void **)((int)this + 0x28);
    if (pvVar12 == (void *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (*(int *)((int)this + 0x2c) - (int)pvVar12) / 0x60;
    }
    if (uVar10 < local_5c) {
      uVar10 = FUN_00443b90(iVar14);
      uVar3 = FUN_00443b60(iVar11);
      if (uVar3 < uVar10) {
        FUN_00442960(*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c));
        FUN_0048f970(*(LPVOID *)((int)this + 0x28));
        iVar11 = FUN_00443b90(iVar14);
        if (iVar11 < 0) {
          iVar11 = 0;
        }
        puVar7 = operator_new(iVar11 * 0x60);
        *(undefined4 **)((int)this + 0x28) = puVar7;
        puVar7 = FUN_00443bc0(*(undefined4 **)(param_1 + 0x28),*(undefined4 **)(param_1 + 0x2c),
                              puVar7);
        *(undefined4 **)((int)this + 0x2c) = puVar7;
        *(undefined4 **)((int)this + 0x30) = puVar7;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x28);
        iVar11 = FUN_00443b90(iVar11);
        puVar7 = (undefined4 *)(iVar11 * 0x60 + iVar2);
        FUN_00443f40(*(undefined4 **)(param_1 + 0x28),puVar7,*(undefined4 **)((int)this + 0x28));
        FUN_00443bc0(puVar7,*(undefined4 **)(param_1 + 0x2c),*(undefined4 **)((int)this + 0x2c));
        iVar11 = FUN_00443b90(iVar14);
        *(int *)((int)this + 0x2c) = iVar11 * 0x60 + *(int *)((int)this + 0x28);
      }
    }
    else {
      puVar7 = *(undefined4 **)(param_1 + 0x2c);
      for (puVar19 = *(undefined4 **)(param_1 + 0x28); puVar19 != puVar7; puVar19 = puVar19 + 0x18)
      {
        FUN_004449d0(pvVar12,puVar19);
        pvVar12 = (void *)((int)pvVar12 + 0x60);
      }
      pvVar1 = *(void **)((int)this + 0x2c);
      for (; pvVar12 != pvVar1; pvVar12 = (void *)((int)pvVar12 + 0x60)) {
        FUN_00443820(pvVar12,0);
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x60;
      }
      *(int *)((int)this + 0x2c) = iVar11 * 0x60 + *(int *)((int)this + 0x28);
    }
  }
  pvVar12 = (void *)((int)this + 0x34);
  if (pvVar12 != (void *)(param_1 + 0x34)) {
    FUN_004359f0(&local_48);
    uVar10 = *(uint *)((int)this + 0x60);
    if (uVar10 < *(uint *)(param_1 + 0x60)) {
      puVar7 = (undefined4 *)FUN_00434d20(local_10,(undefined4 *)(param_1 + 0x38));
      local_58 = *puVar7;
      local_54 = (undefined4 *)puVar7[1];
      local_50 = (undefined4 *)puVar7[2];
      local_4c = (int *)puVar7[3];
      FUN_004350b0(&local_58,uVar10);
      uVar15 = local_58;
      puVar7 = *(undefined4 **)((int)this + 0x38);
      puVar19 = *(undefined4 **)((int)this + 0x3c);
      puVar17 = *(undefined4 **)((int)this + 0x40);
      iVar11 = *(int *)((int)this + 0x44);
      uVar16 = local_58;
      puVar4 = local_54;
      puVar5 = local_50;
      piVar6 = local_4c;
      local_2c = iVar11;
      puVar8 = (undefined4 *)FUN_00434d20(local_10,(undefined4 *)(param_1 + 0x38));
      piVar9 = (int *)FUN_004351b0(local_24,*puVar8,(undefined4 *)puVar8[1],(undefined4 *)puVar8[2],
                                   puVar8[3],uVar16,puVar4,puVar5,piVar6,puVar7,puVar19,puVar17,
                                   iVar11);
      local_38 = pvVar12;
      local_48 = *piVar9;
      local_44 = piVar9[1];
      local_40 = piVar9[2];
      local_3c = piVar9[3];
      local_34 = *piVar9;
      local_30 = piVar9[1];
      local_2c = piVar9[2];
      local_28 = piVar9[3];
      ppvVar13 = &local_38;
      puVar4 = (undefined4 *)&stack0xffffff7c;
      for (iVar14 = 5; iVar14 != 0; iVar14 = iVar14 + -1) {
        *puVar4 = *ppvVar13;
        ppvVar13 = ppvVar13 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar4 = (undefined4 *)FUN_00434d20(local_10,(undefined4 *)(param_1 + 0x48));
      FUN_004443b0(local_24,uVar15,local_54,local_50,local_4c,*puVar4,puVar4[1],
                   (undefined4 *)puVar4[2],puVar4[3],piVar6,puVar7,puVar19,puVar17,iVar11);
    }
    else {
      puVar7 = *(undefined4 **)((int)this + 0x38);
      puVar19 = *(undefined4 **)((int)this + 0x3c);
      local_50 = *(undefined4 **)((int)this + 0x40);
      local_4c = *(int **)((int)this + 0x44);
      puVar4 = (undefined4 *)FUN_00434d20(local_24,(undefined4 *)(param_1 + 0x48));
      uVar15 = *puVar4;
      uVar16 = puVar4[1];
      puVar17 = (undefined4 *)puVar4[2];
      uVar18 = puVar4[3];
      puVar4 = local_50;
      piVar6 = local_4c;
      local_34 = uVar16;
      local_2c = uVar18;
      puVar5 = (undefined4 *)FUN_00434d20(&local_38,(undefined4 *)(param_1 + 0x38));
      piVar6 = (int *)FUN_004351b0(local_10,*puVar5,(undefined4 *)puVar5[1],(undefined4 *)puVar5[2],
                                   puVar5[3],uVar15,uVar16,puVar17,uVar18,puVar7,puVar19,puVar4,
                                   (int)piVar6);
      local_48 = *piVar6;
      local_44 = piVar6[1];
      local_40 = piVar6[2];
      local_3c = piVar6[3];
      FUN_00443c00(pvVar12,local_10,*piVar6,(undefined4 *)piVar6[1],(undefined4 *)piVar6[2],
                   piVar6[3],*(int *)((int)this + 0x48),*(undefined4 **)((int)this + 0x4c),
                   *(undefined4 **)((int)this + 0x50),*(int *)((int)this + 0x54));
    }
  }
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  return (int)this;
}


