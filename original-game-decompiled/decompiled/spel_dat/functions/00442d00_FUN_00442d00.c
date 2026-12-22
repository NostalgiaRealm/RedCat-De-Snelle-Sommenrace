
/* ==== FUN_00442d00 @ 00442d00 ==== 
 * signature: int __cdecl FUN_00442d00(int param_1, int param_2, int param_3)
 * body: 00442d00-004431dd
 */

int __cdecl FUN_00442d00(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int **ppiVar16;
  void *this;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 *puVar22;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int *local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  undefined4 *local_bc;
  int local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [16];
  undefined1 local_94 [16];
  undefined4 local_84 [4];
  undefined4 local_74 [4];
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  int local_44 [4];
  undefined1 local_34 [16];
  int local_24 [4];
  undefined4 local_14 [5];
  
  if (param_1 != param_2) {
    piVar14 = (int *)(param_3 + 0x28);
    piVar15 = (int *)(param_1 + 0x28);
    do {
      FUN_0042b7e0(piVar14 + -9,piVar15 + -9,0,0xffffffff);
      FUN_0042b7e0(piVar14 + -5,piVar15 + -5,0,0xffffffff);
      if (piVar14 + -1 != piVar15 + -1) {
        puVar6 = (undefined4 *)*piVar15;
        if (puVar6 == (undefined4 *)0x0) {
          uVar11 = 0;
        }
        else {
          uVar11 = (piVar15[1] - (int)puVar6) / 0x60;
        }
        this = (void *)*piVar14;
        if (this == (void *)0x0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (piVar14[1] - (int)this) / 0x60;
        }
        if (uVar13 < uVar11) {
          uVar11 = FUN_00443b60((int)(piVar14 + -1));
          uVar13 = FUN_00443b90((int)(piVar15 + -1));
          if (uVar11 < uVar13) {
            FUN_00442960(*piVar14,piVar14[1]);
            FUN_0048f970((LPVOID)*piVar14);
            iVar2 = FUN_00443b90((int)(piVar15 + -1));
            if (iVar2 < 0) {
              iVar2 = 0;
            }
            puVar6 = operator_new(iVar2 * 0x60);
            *piVar14 = (int)puVar6;
            puVar6 = FUN_00443bc0((undefined4 *)*piVar15,(undefined4 *)piVar15[1],puVar6);
            piVar14[1] = (int)puVar6;
            piVar14[2] = (int)puVar6;
            goto LAB_00442e98;
          }
          iVar2 = *piVar15;
          iVar12 = FUN_00443b90((int)(piVar14 + -1));
          puVar6 = (undefined4 *)(iVar12 * 0x60 + iVar2);
          FUN_00443f40((undefined4 *)*piVar15,puVar6,(undefined4 *)*piVar14);
          FUN_00443bc0(puVar6,(undefined4 *)piVar15[1],(undefined4 *)piVar14[1]);
        }
        else {
          puVar22 = (undefined4 *)piVar15[1];
          for (; puVar6 != puVar22; puVar6 = puVar6 + 0x18) {
            FUN_004449d0(this,puVar6);
            this = (void *)((int)this + 0x60);
          }
          pvVar1 = (void *)piVar14[1];
          for (; this != pvVar1; this = (void *)((int)this + 0x60)) {
            FUN_00443820(this,0);
          }
        }
        iVar2 = FUN_00443b90((int)(piVar15 + -1));
        piVar14[1] = iVar2 * 0x60 + *piVar14;
      }
LAB_00442e98:
      if (piVar14 + 3 != piVar15 + 3) {
        FUN_004359f0(&local_108);
        uVar11 = piVar14[0xe];
        if (uVar11 < (uint)piVar15[0xe]) {
          puVar6 = (undefined4 *)FUN_00434d20(local_64,piVar15 + 4);
          local_e8 = *puVar6;
          local_e4 = puVar6[1];
          local_e0 = puVar6[2];
          local_dc = puVar6[3];
          puVar7 = (undefined4 *)FUN_00435e60(&local_e8,local_24,uVar11);
          uVar17 = *puVar7;
          puVar6 = (undefined4 *)puVar7[1];
          puVar22 = (undefined4 *)puVar7[2];
          piVar5 = (int *)puVar7[3];
          puVar7 = (undefined4 *)piVar14[4];
          puVar3 = (undefined4 *)piVar14[5];
          puVar4 = (undefined4 *)piVar14[6];
          iVar2 = piVar14[7];
          uVar18 = uVar17;
          puVar10 = puVar6;
          puVar19 = puVar22;
          piVar21 = piVar5;
          local_f8 = puVar7;
          local_f4 = puVar3;
          local_f0 = puVar4;
          local_ec = iVar2;
          puVar8 = (undefined4 *)FUN_00434d20(local_94,piVar15 + 4);
          piVar9 = (int *)FUN_004351b0(local_74,*puVar8,(undefined4 *)puVar8[1],
                                       (undefined4 *)puVar8[2],puVar8[3],uVar18,puVar10,puVar19,
                                       piVar21,puVar7,puVar3,puVar4,iVar2);
          local_108 = *piVar9;
          local_104 = piVar9[1];
          local_100 = piVar9[2];
          local_fc = piVar9[3];
          local_d8 = piVar14 + 3;
          local_d4 = *piVar9;
          local_d0 = piVar9[1];
          local_cc = piVar9[2];
          local_c8 = piVar9[3];
          ppiVar16 = &local_d8;
          puVar10 = (undefined4 *)&stack0xfffffec0;
          for (iVar12 = 5; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar10 = *ppiVar16;
            ppiVar16 = ppiVar16 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar10 = (undefined4 *)FUN_00434d20(local_54,piVar15 + 8);
          FUN_004443b0(local_14,uVar17,puVar6,puVar22,piVar5,*puVar10,puVar10[1],
                       (undefined4 *)puVar10[2],puVar10[3],piVar21,puVar7,puVar3,puVar4,iVar2);
        }
        else {
          puVar6 = (undefined4 *)piVar14[4];
          puVar22 = (undefined4 *)piVar14[5];
          local_bc = (undefined4 *)piVar14[6];
          local_b8 = piVar14[7];
          puVar3 = (undefined4 *)FUN_00434d20(local_34,piVar15 + 8);
          uVar17 = *puVar3;
          uVar18 = puVar3[1];
          puVar7 = (undefined4 *)puVar3[2];
          uVar20 = puVar3[3];
          puVar3 = local_bc;
          iVar2 = local_b8;
          local_b0 = uVar18;
          local_a8 = uVar20;
          puVar4 = (undefined4 *)FUN_00434d20(local_a4,piVar15 + 4);
          piVar5 = (int *)FUN_004351b0(local_84,*puVar4,(undefined4 *)puVar4[1],
                                       (undefined4 *)puVar4[2],puVar4[3],uVar17,uVar18,puVar7,uVar20
                                       ,puVar6,puVar22,puVar3,iVar2);
          local_108 = *piVar5;
          local_104 = piVar5[1];
          local_100 = piVar5[2];
          local_fc = piVar5[3];
          FUN_00443c00(piVar14 + 3,local_44,*piVar5,(undefined4 *)piVar5[1],(undefined4 *)piVar5[2],
                       piVar5[3],piVar14[8],(undefined4 *)piVar14[9],(undefined4 *)piVar14[10],
                       piVar14[0xb]);
        }
      }
      piVar14[0xf] = piVar15[0xf];
      piVar14[0x10] = piVar15[0x10];
      piVar14[0x11] = piVar15[0x11];
      piVar14[0x12] = piVar15[0x12];
      piVar14[0x13] = piVar15[0x13];
      param_3 = param_3 + 0x78;
      param_1 = param_1 + 0x78;
      piVar14 = piVar14 + 0x1e;
      piVar15 = piVar15 + 0x1e;
    } while (param_1 != param_2);
  }
  return param_3;
}


