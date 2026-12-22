
/* ==== FUN_00439de0 @ 00439de0 ==== 
 * signature: allocator<char> * __thiscall FUN_00439de0(void * this, uint param_1, uint param_2, undefined1 * param_3, int param_4)
 * body: 00439de0-00439fd9
 */

allocator<char> * __thiscall
FUN_00439de0(void *this,uint param_1,uint param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  
  uVar7 = param_1;
  if (((*(int *)((int)this + 4) != 0) &&
      (cVar1 = *(char *)(*(int *)((int)this + 4) + -1), cVar1 != '\0')) && (cVar1 != -1)) {
    FUN_004086e0(this,*(uint *)((int)this + 8),'\0');
  }
  if (*(int *)((int)this + 4) != 0) {
    *(undefined1 *)(*(int *)((int)this + 4) + -1) = 0xff;
  }
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 - *(int *)((int)this + 4);
  }
  uVar9 = param_4 - (int)param_3;
  if (param_2 != 0) {
    param_2 = param_2 - uVar7;
  }
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_004485ec();
  }
  uVar7 = *(int *)((int)this + 8) - param_1;
  if (uVar7 < param_2) {
    param_2 = uVar7;
  }
  if (-uVar9 - 1 <= *(int *)((int)this + 8) - param_2) {
    FUN_004483c0();
  }
  pcVar3 = *(char **)((int)this + 4);
  if (((pcVar3 != (char *)0x0) && (pcVar3[-1] != '\0')) && (pcVar3[-1] != -1)) {
    FUN_00408560(this,'\x01');
    uVar7 = 0xffffffff;
    pcVar10 = pcVar3;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    FUN_00408620(this,(undefined4 *)pcVar3,~uVar7 - 1);
  }
  uVar7 = (*(int *)((int)this + 8) - param_2) - param_1;
  if (uVar9 < param_2) {
    FUN_0043fba0((undefined4 *)(*(int *)((int)this + 4) + uVar9 + param_1),
                 (undefined4 *)(*(int *)((int)this + 4) + param_2 + param_1),uVar7);
  }
  if ((uVar9 != 0) || (param_2 != 0)) {
    uVar8 = (*(int *)((int)this + 8) - param_2) + uVar9;
    uVar6 = FUN_004086e0(this,uVar8,'\0');
    if ((char)uVar6 != '\0') {
      if (param_2 < uVar9) {
        FUN_0043fba0((undefined4 *)(*(int *)((int)this + 4) + uVar9 + param_1),
                     (undefined4 *)(*(int *)((int)this + 4) + param_2 + param_1),uVar7);
      }
      puVar11 = (undefined4 *)(param_1 + *(int *)((int)this + 4));
      for (uVar7 = uVar9 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = uVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar11 = 0;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      *(uint *)((int)this + 8) = uVar8;
      *(undefined1 *)(uVar8 + *(int *)((int)this + 4)) = 0;
    }
  }
  if (((*(int *)((int)this + 4) == 0) ||
      (cVar1 = *(char *)(*(int *)((int)this + 4) + -1), cVar1 == '\0')) || (cVar1 == -1))
  goto LAB_00439fa6;
  uVar7 = *(uint *)((int)this + 8);
  uVar8 = FID_conflict_max_size(this);
  if (uVar8 < uVar7) {
    FUN_004483c0();
  }
  iVar4 = *(int *)((int)this + 4);
  if (((iVar4 == 0) || (cVar1 = *(char *)(iVar4 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar7 == 0) {
      if (iVar4 != 0) {
        FUN_00408690(this,0);
      }
      goto LAB_00439fa6;
    }
    if (uVar7 <= *(uint *)((int)this + 0xc)) goto LAB_00439fa6;
  }
  else if (uVar7 == 0) {
    *(char *)(iVar4 + -1) = cVar1 + -1;
    FUN_00408560(this,'\0');
    goto LAB_00439fa6;
  }
  FUN_00408880(this,uVar7);
LAB_00439fa6:
  if (*(int *)((int)this + 4) != 0) {
    *(undefined1 *)(*(int *)((int)this + 4) + -1) = 0xff;
  }
  puVar5 = (undefined1 *)(param_1 + *(int *)((int)this + 4));
  for (; uVar9 != 0; uVar9 = uVar9 - 1) {
    uVar2 = *param_3;
    param_3 = param_3 + 1;
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  }
  return this;
}


