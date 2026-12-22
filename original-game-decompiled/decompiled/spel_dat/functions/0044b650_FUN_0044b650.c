
/* ==== FUN_0044b650 @ 0044b650 ==== 
 * signature: undefined __thiscall FUN_0044b650(void * this, int param_1)
 * body: 0044b650-0044ba61
 */

void __thiscall FUN_0044b650(void *this,int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *this_00;
  float10 fVar10;
  char *pcVar11;
  float fVar12;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 2;
  puVar3 = (undefined4 *)(param_1 * 0x50 + 8 + DAT_0050b3e0);
  puVar2 = (undefined4 *)FUN_0044b590((int)this);
  local_1c = 0;
  *puVar2 = *puVar3;
  local_18 = 0;
  local_14 = 0;
  puVar2[1] = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar3 = (undefined4 *)FUN_0044b5b0((int)this);
  *puVar3 = local_1c;
  puVar3[1] = local_18;
  puVar3[2] = local_14;
  *(int *)((int)this + 0x1c) = param_1;
  DVar4 = GetTickCount();
  *(DWORD *)((int)this + 0x24) = DVar4;
  *(undefined4 *)((int)this + 0x14) = 0;
  switch(*(undefined4 *)(*(int *)((int)this + 0x1c) * 0x50 + 4 + DAT_0050b3e0)) {
  case 0x36:
    uVar9 = 0xffffffff;
    *(undefined4 *)((int)this + 0x10) = 5;
    pcVar11 = s_bonus_004b9d44;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    pcVar11 = s_bonus_004b9d44;
    break;
  case 0x37:
    uVar9 = 0xffffffff;
    *(undefined4 *)((int)this + 0x10) = 1;
    pcVar11 = &DAT_004b9d24;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    pcVar11 = &DAT_004b9d24;
    break;
  case 0x38:
    uVar9 = 0xffffffff;
    *(undefined4 *)((int)this + 0x10) = 2;
    pcVar11 = s_dropper_004b9d2c;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    pcVar11 = s_dropper_004b9d2c;
    break;
  case 0x39:
    uVar9 = 0xffffffff;
    *(undefined4 *)((int)this + 0x10) = 3;
    pcVar11 = &DAT_004b9d34;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    pcVar11 = &DAT_004b9d34;
    break;
  case 0x3a:
    uVar9 = 0xffffffff;
    *(undefined4 *)((int)this + 0x10) = 4;
    pcVar11 = &DAT_004b9d3c;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    pcVar11 = &DAT_004b9d3c;
    break;
  default:
    uVar9 = 0xffffffff;
    pcVar11 = s_bonus_004b9d4c;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    pcVar11 = s_bonus_004b9d4c;
  }
  this_00 = (undefined1 *)((int)this + 0x38);
  FUN_0040b260(this_00,(undefined4 *)pcVar11,uVar9);
  *(int *)(DAT_00509728 + 0x24 + *(int *)((int)this + 8) * 0xc4) = param_1;
  *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)((int)this + 8) * 0xc4) = 1;
  iVar7 = DAT_00509728 + *(int *)((int)this + 8) * 0xc4;
  iVar5 = FUN_00449d70();
  *(int *)(iVar7 + 0x1c) = iVar5;
  iVar7 = DAT_0050b428 + *(int *)(DAT_00509728 + 0x1c + *(int *)((int)this + 8) * 0xc4) * 0x984;
  iVar5 = FUN_0044b590((int)this);
  fVar12 = *(float *)(iVar5 + 8);
  pfVar6 = (float *)FUN_0044b590((int)this);
  fVar10 = FUN_00469410(iVar7,*pfVar6,fVar12);
  iVar7 = FUN_0044b590((int)this);
  *(float *)(iVar7 + 4) = (float)fVar10;
  FUN_004749d0(DAT_005304e8 + *(int *)((int)this + 4) * 0xa9);
  iVar5 = *(int *)((int)this + 8) * 0xc4;
  iVar7 = *(int *)(DAT_0050b428 + 0xec + *(int *)(iVar5 + 0x1c + DAT_00509728) * 0x984);
  if (iVar7 == 0x3d) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  else if (iVar7 == 0x3e) {
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  else if (iVar7 == 0x3f) {
    *(undefined4 *)((int)this + 0x14) = 2;
  }
  iVar7 = *(int *)(DAT_0050b428 + 0xf0 + *(int *)(iVar5 + 0x1c + DAT_00509728) * 0x984);
  if (iVar7 == 0x3d) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  else if (iVar7 == 0x3e) {
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  else if (iVar7 == 0x3f) {
    *(undefined4 *)((int)this + 0x14) = 2;
  }
  puVar8 = FUN_0042bac0((undefined1 *)&local_1c,this_00,&DAT_004b9d54);
  local_4 = 0;
  FUN_0042b7e0(this_00,puVar8,0,0xffffffff);
  local_4 = 0xffffffff;
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar9 = *(int *)((int)this + 0x40) - 1;
  if ((*(uint *)((int)this + 0x40) < uVar9) || (*(int *)((int)this + 0x3c) == 0)) {
    pcVar11 = &DAT_004a054c;
  }
  else {
    cVar1 = *(char *)(*(int *)((int)this + 0x3c) + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      FUN_0040b320(this_00,*(uint *)((int)this + 0x40),'\0');
    }
    if (*(int *)((int)this + 0x3c) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x3c) + -1) = 0xff;
    }
    pcVar11 = (char *)(*(int *)((int)this + 0x3c) + uVar9);
  }
  *pcVar11 = *(char *)((int)this + 0x14) + '0';
  pcVar11 = *(char **)((int)this + 0x3c);
  if (pcVar11 == (char *)0x0) {
    pcVar11 = &DAT_004a054c;
  }
  iVar7 = FUN_00479e00(&DAT_00508a70,pcVar11);
  puVar3 = (undefined4 *)(**(int **)(iVar7 * 9 + 4 + DAT_00530828) * 0x10 + DAT_005307e0);
  puVar2 = (undefined4 *)FUN_0044b5d0((int)this);
  *puVar2 = *puVar3;
  pcVar11 = *(char **)((int)this + 0x3c);
  if (pcVar11 == (char *)0x0) {
    pcVar11 = &DAT_004a054c;
  }
  iVar7 = FUN_00479e00(&DAT_00508a70,pcVar11);
  iVar7 = **(int **)(DAT_00530828 + iVar7 * 9 + 4);
  puVar3 = (undefined4 *)FUN_0044b5f0((int)this);
  *puVar3 = *(undefined4 *)(iVar7 * 0x10 + 4 + DAT_005307e0);
  ExceptionList = local_c;
  return;
}


