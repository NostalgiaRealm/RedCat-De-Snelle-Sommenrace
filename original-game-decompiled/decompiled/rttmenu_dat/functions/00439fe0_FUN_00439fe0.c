
/* ==== FUN_00439fe0 @ 00439fe0 ==== 
 * signature: void * __thiscall FUN_00439fe0(void * this, uint param_1, uint param_2, uint param_3, undefined1 param_4)
 * body: 00439fe0-0043a171
 */

void * __thiscall FUN_00439fe0(void *this,uint param_1,uint param_2,uint param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_004485ec();
  }
  uVar5 = *(int *)((int)this + 8) - param_1;
  if (uVar5 < param_2) {
    param_2 = uVar5;
  }
  if (-param_3 - 1 <= *(int *)((int)this + 8) - param_2) {
    FUN_004483c0();
  }
  pcVar7 = *(char **)((int)this + 4);
  if (((pcVar7 != (char *)0x0) && (pcVar7[-1] != '\0')) && (pcVar7[-1] != -1)) {
    FUN_00408560(this,'\x01');
    uVar5 = 0xffffffff;
    pcVar8 = pcVar7;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar3 = FUN_004086e0(this,uVar5,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar8 = *(char **)((int)this + 4);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      *(uint *)((int)this + 8) = uVar5;
      *(undefined1 *)(*(int *)((int)this + 4) + uVar5) = 0;
    }
  }
  uVar5 = (*(int *)((int)this + 8) - param_1) - param_2;
  if (param_3 < param_2) {
    iVar4 = param_1 + *(int *)((int)this + 4);
    FUN_0043fba0((undefined4 *)(iVar4 + param_3),(undefined4 *)(iVar4 + param_2),uVar5);
  }
  if ((param_3 == 0) && (param_2 == 0)) {
    return this;
  }
  uVar6 = (param_3 - param_2) + *(int *)((int)this + 8);
  if (0xfffffffd < uVar6) {
    FUN_004483c0();
  }
  puVar2 = *(undefined1 **)((int)this + 4);
  if (((puVar2 == (undefined1 *)0x0) || (cVar1 = puVar2[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar6 == 0) {
      if (puVar2 == (undefined1 *)0x0) {
        return this;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *puVar2 = 0;
      return this;
    }
    if (uVar6 <= *(uint *)((int)this + 0xc)) goto LAB_0043a111;
  }
  else if (uVar6 == 0) {
    puVar2[-1] = cVar1 + -1;
    FUN_00408560(this,'\0');
    return this;
  }
  FUN_00408880(this,uVar6);
LAB_0043a111:
  if (param_2 < param_3) {
    iVar4 = *(int *)((int)this + 4) + param_1;
    FUN_0043fba0((undefined4 *)(iVar4 + param_3),(undefined4 *)(param_2 + iVar4),uVar5);
  }
  puVar9 = (undefined4 *)(*(int *)((int)this + 4) + param_1);
  for (uVar5 = param_3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = CONCAT22(CONCAT11(param_4,param_4),CONCAT11(param_4,param_4));
    puVar9 = puVar9 + 1;
  }
  for (uVar5 = param_3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar9 = param_4;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  *(uint *)((int)this + 8) = uVar6;
  *(undefined1 *)(*(int *)((int)this + 4) + uVar6) = 0;
  return this;
}


