
/* ==== FUN_00437be0 @ 00437be0 ==== 
 * signature: undefined __thiscall FUN_00437be0(void * this, void * param_1, int param_2, void * param_3)
 * body: 00437be0-00437f74
 */

/* WARNING: Removing unreachable block (ram,0x00437d6d) */
/* WARNING: Removing unreachable block (ram,0x00437ee1) */
/* WARNING: Removing unreachable block (ram,0x00437efc) */
/* WARNING: Removing unreachable block (ram,0x00437f0b) */
/* WARNING: Removing unreachable block (ram,0x00437f12) */

void __thiscall FUN_00437be0(void *this,void *param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  LPCSTR pCVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  LPCSTR pCVar12;
  uint uVar13;
  uint uVar14;
  void *pvVar15;
  uint *puVar16;
  uint *puVar17;
  int local_114;
  int local_110;
  int local_10c;
  void *local_108;
  void *local_104;
  uint local_100 [64];
  
  local_104 = this;
  FUN_00436be0((void *)((int)this + 0x18),param_1,0,0xffffffff);
  FUN_00436be0((void *)((int)this + 0x38),param_3,0,0xffffffff);
  *(undefined4 *)this = 0;
  pCVar6 = *(LPCSTR *)(param_2 + 4);
  if (pCVar6 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  pCVar12 = *(LPCSTR *)((int)param_1 + 4);
  if (pCVar12 == (LPCSTR)0x0) {
    pCVar12 = "";
  }
  FUN_00468e70(pCVar12,pCVar6,(LPSTR)local_100,0x100);
  FUN_00468ec0((byte *)local_100,(uint *)&DAT_0049872c);
  FUN_00469070(0,(char *)local_100,0x100);
  uVar13 = 0xffffffff;
  puVar16 = local_100;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    uVar14 = *puVar16;
    puVar16 = (uint *)((int)puVar16 + 1);
  } while ((char)uVar14 != '\0');
  uVar13 = ~uVar13 - 1;
  local_108 = (void *)((int)this + 0x28);
  uVar7 = FUN_00436f30(local_108,uVar13,'\x01');
  if ((char)uVar7 != '\0') {
    puVar16 = local_100;
    puVar17 = *(uint **)((int)local_108 + 4);
    for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
      *puVar17 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar17 = puVar17 + 1;
    }
    for (uVar14 = uVar13 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
      *(char *)puVar17 = (char)*puVar16;
      puVar16 = (uint *)((int)puVar16 + 1);
      puVar17 = (uint *)((int)puVar17 + 1);
    }
    *(uint *)((int)local_108 + 8) = uVar13;
    *(undefined1 *)(uVar13 + *(int *)((int)local_108 + 4)) = 0;
  }
  uVar7 = FUN_00469020(1);
  *(undefined4 *)((int)this + 4) = uVar7;
  uVar7 = FUN_00469020(2);
  *(undefined4 *)((int)this + 8) = uVar7;
  uVar7 = FUN_00469020(3);
  *(undefined4 *)((int)this + 0xc) = uVar7;
  uVar7 = FUN_00469020(4);
  *(undefined4 *)((int)this + 0x10) = uVar7;
  FUN_004659d0(s___s__start__d_stop__d_FrameSec___00498730);
  iVar2 = *(int *)((int)this + 4);
  iVar3 = *(int *)((int)this + 8);
  uVar13 = iVar2 - iVar3;
  uVar14 = (int)uVar13 >> 0x1f;
  bVar5 = false;
  local_110 = iVar2;
  if ((uVar13 ^ uVar14) - uVar14 == -1) {
    FUN_00465b80(s_No_frames_for_animation__s_defin_0049875c);
  }
  iVar1 = (int)this + 0x48;
  local_10c = *(int *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x4c);
  iVar8 = iVar2;
  pvVar15 = this;
  do {
    FUN_00472b80((undefined1 *)local_100,0x100,s__s_04d_d3d_00498780);
    local_114 = FUN_00459e5a(2,local_100);
    piVar11 = *(int **)((int)this + 0x50);
    if (*(int *)((int)this + 0x54) - (int)piVar11 >> 2 == 0) {
      if (*(int *)((int)this + 0x4c) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (int)piVar11 - *(int *)((int)this + 0x4c) >> 2;
      }
      if (uVar13 < 2) {
        iVar8 = 1;
      }
      else {
        iVar8 = FUN_00437aa0(iVar1);
      }
      local_10c = FUN_00437aa0(iVar1);
      local_10c = local_10c + iVar8;
      iVar8 = local_10c;
      if (local_10c < 0) {
        iVar8 = 0;
      }
      puVar9 = (undefined4 *)FUN_004718b0(iVar8 * 4);
      puVar10 = FUN_00437ac0(*(undefined4 **)((int)this + 0x4c),piVar11,puVar9);
      FUN_00438080(puVar10,1,&local_114);
      FUN_00437ac0(piVar11,*(undefined4 **)((int)this + 0x50),puVar10 + 1);
      FUN_00437670();
      FUN_004717a0(*(undefined **)((int)this + 0x4c));
      *(undefined4 **)((int)this + 0x54) = puVar9 + local_10c;
      iVar8 = FUN_00437aa0(iVar1);
      *(undefined4 **)((int)this + 0x4c) = puVar9;
      *(undefined4 **)((int)this + 0x50) = puVar9 + iVar8 + 1;
      iVar8 = local_110;
      pvVar15 = local_104;
    }
    else {
      FUN_00437ac0(piVar11,piVar11,piVar11 + 1);
      FUN_00438080(*(undefined4 **)((int)this + 0x50),
                   1 - ((int)*(undefined4 **)((int)this + 0x50) - (int)piVar11 >> 2),&local_114);
      piVar4 = *(int **)((int)this + 0x50);
      for (; piVar11 != piVar4; piVar11 = piVar11 + 1) {
        *piVar11 = local_114;
      }
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 4;
    }
    FUN_004659d0(s_frame__d__d__0049878c);
    if (iVar2 < iVar3) {
      local_110 = iVar8 + 1;
      if (*(int *)((int)pvVar15 + 8) < local_110) {
LAB_00437f58:
        bVar5 = true;
      }
    }
    else {
      local_110 = iVar8 + -1;
      if (local_110 < *(int *)((int)pvVar15 + 8)) goto LAB_00437f58;
    }
    iVar8 = local_110;
    if (bVar5) {
      return;
    }
  } while( true );
}


