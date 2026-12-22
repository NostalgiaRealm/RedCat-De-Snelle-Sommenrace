
/* ==== FUN_004467c0 @ 004467c0 ==== 
 * signature: undefined __thiscall FUN_004467c0(void * this, int param_1, void * param_2, void * param_3)
 * body: 004467c0-00446b3a
 */

/* WARNING: Removing unreachable block (ram,0x00446918) */
/* WARNING: Removing unreachable block (ram,0x00446a98) */
/* WARNING: Removing unreachable block (ram,0x00446ab3) */
/* WARNING: Removing unreachable block (ram,0x00446ac2) */
/* WARNING: Removing unreachable block (ram,0x00446ac9) */

void __thiscall FUN_004467c0(void *this,int param_1,void *param_2,void *param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  LPCSTR pCVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  LPCSTR pCVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  char *unaff_ESI;
  void **ppvVar14;
  char cStack_10d;
  int local_10c;
  int iStack_108;
  undefined4 *local_104;
  void *local_100;
  char acStack_fc [252];
  
  local_104 = this;
  FUN_0042b7e0((void *)((int)this + 0x20),param_2,0,0xffffffff);
  FUN_0042b7e0((void *)((int)this + 0x40),param_3,0,0xffffffff);
  *(undefined4 *)((int)this + 0x18) = 0;
  pCVar4 = *(LPCSTR *)((int)param_2 + 4);
  if (pCVar4 == (LPCSTR)0x0) {
    pCVar4 = &DAT_004a054c;
  }
  pCVar10 = *(LPCSTR *)(param_1 + 4);
  if (pCVar10 == (LPCSTR)0x0) {
    pCVar10 = &DAT_004a054c;
  }
  FUN_00485610(pCVar10,pCVar4,(LPSTR)&local_100,0x100);
  FUN_00485660((byte *)&local_100,(uint *)&DAT_004b8edc);
  ppvVar14 = &local_100;
  FUN_00483530((byte *)ppvVar14);
  FUN_00485810(0,&local_100,(char *)0x100,(size_t)ppvVar14);
  uVar11 = 0xffffffff;
  ppvVar14 = &local_100;
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar2 = *(char *)ppvVar14;
    ppvVar14 = (void **)((int)ppvVar14 + 1);
  } while (cVar2 != '\0');
  uVar11 = ~uVar11 - 1;
  uVar5 = FUN_0040b320((void *)((int)this + 0x30),uVar11,'\x01');
  if ((char)uVar5 != '\0') {
    ppvVar14 = &local_100;
    puVar8 = *(undefined4 **)((int)this + 0x34);
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar8 = *ppvVar14;
      ppvVar14 = ppvVar14 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar12 = uVar11 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)ppvVar14;
      ppvVar14 = (void **)((int)ppvVar14 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(uint *)((int)this + 0x38) = uVar11;
    *(undefined1 *)(*(int *)((int)this + 0x34) + uVar11) = 0;
  }
  uVar5 = FUN_004857c0(1);
  *(undefined4 *)this = uVar5;
  uVar5 = FUN_004857c0(2);
  *(undefined4 *)((int)this + 4) = uVar5;
  uVar5 = FUN_004857c0(3);
  *(undefined4 *)((int)this + 8) = uVar5;
  uVar5 = FUN_004857c0(4);
  *(undefined4 *)((int)this + 0xc) = uVar5;
  iVar6 = *(int *)this;
  uVar11 = iVar6 - *(int *)((int)this + 4);
  uVar12 = (int)uVar11 >> 0x1f;
  local_10c = iVar6;
  if ((uVar11 ^ uVar12) - uVar12 == -1) {
    FUN_00483730((byte *)s_No_frames_for_animation__s_defin_004b8ee0);
  }
  iVar1 = (int)this + 0x50;
  local_104 = *(undefined4 **)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x54);
  pvVar13 = this;
  do {
    while( true ) {
      FUN_0048fe9b(acStack_fc,0x100,(byte *)s__s_04d_d3d_004b8f04);
      local_10c = FUN_0047b110(acStack_fc);
      if (local_10c < 0) {
        local_10c = FUN_0047b2e0(2,acStack_fc,unaff_ESI);
      }
      piVar9 = *(int **)((int)this + 0x58);
      if (*(int *)((int)this + 0x5c) - (int)piVar9 >> 2 == 0) {
        if ((*(int *)((int)this + 0x54) == 0) ||
           ((uint)((int)piVar9 - *(int *)((int)this + 0x54) >> 2) < 2)) {
          iVar6 = 1;
        }
        else {
          iVar6 = FUN_0045a5a0(iVar1);
        }
        iVar7 = FUN_0045a5a0(iVar1);
        iVar7 = iVar7 + iVar6;
        iVar6 = iVar7;
        if (iVar7 < 0) {
          iVar6 = 0;
        }
        puVar8 = operator_new(iVar6 * 4);
        local_104 = FUN_0040cd80(*(undefined4 **)((int)this + 0x54),piVar9,puVar8);
        FUN_0040cdb0(local_104,1,&local_10c);
        FUN_0040cd80(piVar9,*(undefined4 **)((int)this + 0x58),local_104 + 1);
        FUN_0040cd70();
        FUN_0048f970(*(LPVOID *)((int)this + 0x54));
        *(undefined4 **)((int)this + 0x5c) = puVar8 + iVar7;
        iVar6 = FUN_0045a5a0(iVar1);
        *(undefined4 **)((int)this + 0x54) = puVar8;
        *(undefined4 **)((int)this + 0x58) = puVar8 + iVar6 + 1;
        iVar6 = iStack_108;
        pvVar13 = local_100;
      }
      else {
        FUN_0040cd80(piVar9,piVar9,piVar9 + 1);
        FUN_0040cdb0(*(undefined4 **)((int)this + 0x58),
                     1 - ((int)*(undefined4 **)((int)this + 0x58) - (int)piVar9 >> 2),&local_10c);
        piVar3 = *(int **)((int)this + 0x58);
        for (; piVar9 != piVar3; piVar9 = piVar9 + 1) {
          *piVar9 = local_10c;
        }
        *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + 4;
      }
      FUN_00483530((byte *)s_frame__d__d__004b8f10);
      if (cStack_10d == '\0') break;
      iVar6 = iVar6 + 1;
      iStack_108 = iVar6;
      if (*(int *)((int)pvVar13 + 4) < iVar6) goto LAB_00446b16;
    }
    iVar6 = iVar6 + -1;
    iStack_108 = iVar6;
  } while (*(int *)((int)pvVar13 + 4) <= iVar6);
LAB_00446b16:
  *(undefined1 *)((int)pvVar13 + 0x1c) = 1;
  FUN_00483530((byte *)s___s_animation_loaded_at_line__d_004b8f54);
  return;
}


