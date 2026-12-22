
/* ==== FUN_00439b10 @ 00439b10 ==== 
 * signature: int __cdecl FUN_00439b10(int param_1, int param_2, int param_3, char param_4, void * param_5)
 * body: 00439b10-00439d9a
 */

int __cdecl FUN_00439b10(int param_1,int param_2,int param_3,char param_4,void *param_5)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  void *this;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 *puVar13;
  code *pcVar14;
  undefined1 *local_4;
  
  this = param_5;
  uVar8 = 0xffffffff;
  pcVar12 = &DAT_004734f4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  FUN_00408620(param_5,(undefined4 *)&DAT_004734f4,~uVar8 - 1);
  param_5 = (void *)0x0;
  local_4 = *(undefined1 **)(param_1 + 4);
  while( true ) {
    puVar3 = *(undefined1 **)(param_2 + 4);
    if (param_4 == '\0') {
      if (puVar3 == (undefined1 *)0x0) {
        puVar9 = (undefined1 *)0x0;
      }
      else {
        puVar9 = puVar3 + *(int *)(param_2 + 8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) + *(int *)(param_1 + 4);
      }
      pcVar14 = FUN_00439da0;
    }
    else {
      if (puVar3 == (undefined1 *)0x0) {
        puVar9 = (undefined1 *)0x0;
      }
      else {
        puVar9 = puVar3 + *(int *)(param_2 + 8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
        pcVar14 = FUN_00439dd0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) + *(int *)(param_1 + 4);
        pcVar14 = FUN_00439dd0;
      }
    }
    iVar4 = FUN_0043a200((int)local_4,iVar4,puVar3,puVar9,pcVar14);
    if (*(int *)(param_1 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) + *(int *)(param_1 + 4);
    }
    if (iVar4 == iVar5) break;
    FUN_0043a180(this);
    if (*(int *)((int)this + 4) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)((int)this + 8) + *(int *)((int)this + 4);
    }
    FUN_0043a180(this);
    if (*(int *)((int)this + 4) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)((int)this + 8) + *(int *)((int)this + 4);
    }
    FUN_00439de0(this,uVar6,uVar8,local_4,iVar4);
    uVar8 = 0xffffffff;
    if (*(uint *)(param_3 + 8) != 0xffffffff) {
      uVar8 = *(uint *)(param_3 + 8);
    }
    if (-*(int *)((int)this + 8) - 1U <= uVar8) {
      FUN_004483c0();
    }
    if (uVar8 != 0) {
      uVar6 = uVar8 + *(int *)((int)this + 8);
      uVar7 = FUN_004086e0(this,uVar6,'\0');
      if ((char)uVar7 != '\0') {
        puVar11 = *(undefined4 **)(param_3 + 4);
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = &DAT_0044c440;
        }
        puVar13 = (undefined4 *)(*(int *)((int)this + 8) + *(int *)((int)this + 4));
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        FUN_00408690(this,uVar6);
      }
    }
    local_4 = (undefined1 *)(*(int *)(param_2 + 8) + iVar4);
    param_5 = (void *)((int)param_5 + 1);
  }
  if (param_5 != (void *)0x0) {
    if (*(int *)(param_1 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) + *(int *)(param_1 + 4);
    }
    if (((*(int *)((int)this + 4) != 0) &&
        (cVar1 = *(char *)(*(int *)((int)this + 4) + -1), cVar1 != '\0')) && (cVar1 != -1)) {
      FUN_004086e0(this,*(uint *)((int)this + 8),'\0');
    }
    if (*(int *)((int)this + 4) != 0) {
      *(undefined1 *)(*(int *)((int)this + 4) + -1) = 0xff;
    }
    iVar5 = *(int *)((int)this + 4);
    if (iVar5 == 0) {
      _param_4 = 0;
    }
    else {
      _param_4 = *(int *)((int)this + 8) + iVar5;
      if ((*(char *)(iVar5 + -1) != '\0') && (*(char *)(iVar5 + -1) != -1)) {
        FUN_004086e0(this,*(uint *)((int)this + 8),'\0');
      }
    }
    if (*(int *)((int)this + 4) != 0) {
      *(undefined1 *)(*(int *)((int)this + 4) + -1) = 0xff;
    }
    if (*(int *)((int)this + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)((int)this + 8) + *(int *)((int)this + 4);
    }
    FUN_0043a180(this);
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = iVar5 - *(int *)((int)this + 4);
    }
    uVar6 = iVar4 - (int)local_4;
    if (_param_4 != 0) {
      _param_4 = _param_4 - iVar5;
    }
    FUN_00439fe0(this,uVar8,_param_4,uVar6,0);
    FUN_0043a180(this);
    puVar3 = (undefined1 *)(uVar8 + *(int *)((int)this + 4));
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar2 = *local_4;
      local_4 = local_4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    }
  }
  return (int)param_5;
}


