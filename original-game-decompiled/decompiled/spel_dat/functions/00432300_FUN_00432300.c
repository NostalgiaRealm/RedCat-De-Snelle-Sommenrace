
/* ==== FUN_00432300 @ 00432300 ==== 
 * signature: uint __thiscall FUN_00432300(void * this, uint param_1)
 * body: 00432300-004324a9
 */

uint __thiscall FUN_00432300(void *this,uint param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined3 extraout_var;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined3 extraout_var_00;
  undefined3 uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  bool bVar15;
  uint uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = FUN_00432960();
  cVar5 = FUN_00432c90(iVar6);
  uVar10 = extraout_var;
  if (cVar5 == '\0') {
LAB_0043249e:
    return CONCAT31(uVar10,1);
  }
  uVar7 = (*(code *)**(undefined4 **)((int)this + 0x38))();
  uVar4 = param_1;
  uStack_18 = 0;
  uVar9 = uVar7;
  if (0 < (int)uVar7) {
    param_1 = 0;
    do {
      iVar6 = FUN_00431e40(param_1 + *(int *)(*(int *)((int)this + 0x3c) + 4));
      pbVar12 = *(byte **)(uVar4 + 4);
      uVar9 = *(uint *)(uVar4 + 8);
      pbVar13 = &DAT_004a054c;
      if (pbVar12 != (byte *)0x0) {
        pbVar13 = pbVar12;
      }
      uVar1 = *(uint *)(iVar6 + 8);
      uVar11 = uVar1;
      if (uVar9 <= uVar1) {
        uVar11 = uVar9;
      }
      bVar14 = false;
      iVar8 = 0;
      bVar15 = true;
      pbVar12 = *(byte **)(iVar6 + 4);
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        bVar14 = *pbVar12 < *pbVar13;
        bVar15 = *pbVar12 == *pbVar13;
        pbVar12 = pbVar12 + 1;
        pbVar13 = pbVar13 + 1;
      } while (bVar15);
      if (!bVar15) {
        iVar8 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      }
      if (((iVar8 == 0) && (uVar9 <= uVar1)) && (uVar1 == uVar9)) {
        if ((0 < *(int *)((int)this + 0x40)) && (*(int *)((int)this + 0x40) < 4)) {
          FUN_00483530((byte *)s_Voice__d__going_to_play__s_004b3ea8);
        }
        param_1 = uStack_18;
        if (*(int *)((int)this + 0x30) == 0) {
LAB_0043244f:
          FUN_00434a40((int)this + 4);
          puVar3 = *(undefined4 **)((int)this + 0x20);
          *(undefined4 **)((int)this + 0x20) = puVar3 + 1;
          FUN_0040cde0(puVar3,&param_1);
        }
        else {
          puVar2 = *(uint **)((int)this + 0x20);
          if (puVar2 == *(uint **)((int)this + 0x1c)) goto LAB_0043244f;
          *(uint **)((int)this + 0x20) = puVar2 + 1;
          if (puVar2 + 1 == *(uint **)((int)this + 0x1c)) {
            FUN_0040cde0(puVar2,&param_1);
            FUN_00434a40((int)this + 4);
          }
          else if (puVar2 != (uint *)0x0) {
            *puVar2 = uStack_18;
          }
        }
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
        uStack_10 = *(undefined4 *)((int)this + 0x18);
        uStack_c = *(undefined4 *)((int)this + 0x1c);
        uStack_8 = *(undefined4 *)((int)this + 0x20);
        uStack_4 = *(undefined4 *)((int)this + 0x24);
        FUN_004350b0(&uStack_10,-1);
        uVar10 = extraout_var_00;
        goto LAB_0043249e;
      }
      uVar9 = uStack_18 + 1;
      param_1 = param_1 + 0x14;
      uStack_18 = uVar9;
    } while ((int)uVar9 < (int)uVar7);
  }
  if ((0 < *(int *)((int)this + 0x40)) && (*(int *)((int)this + 0x40) < 4)) {
    uVar9 = FUN_00483530((byte *)s_Voice__d_has_no_sample_called_pl_004b3ec4);
  }
  return uVar9 & 0xffffff00;
}


