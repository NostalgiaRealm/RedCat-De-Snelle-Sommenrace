
/* ==== FUN_00436df0 @ 00436df0 ==== 
 * signature: void * __thiscall FUN_00436df0(void * this, uint param_1, uint param_2)
 * body: 00436df0-00436f00
 */

void * __thiscall FUN_00436df0(void *this,uint param_1,uint param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_00480c80();
  }
  pcVar6 = *(char **)((int)this + 4);
  if (((pcVar6 != (char *)0x0) && (cVar1 = pcVar6[-1], cVar1 != '\0')) && (cVar1 != -1)) {
    pcVar6[-1] = cVar1 + -1;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_00436f30(this,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar7 = *(char **)((int)this + 4);
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      FUN_00436f10(this,uVar4);
    }
  }
  uVar4 = *(int *)((int)this + 8) - param_1;
  if (uVar4 < param_2) {
    param_2 = uVar4;
  }
  if (param_2 == 0) {
    return this;
  }
  FUN_00472bf0((undefined4 *)(param_1 + *(int *)((int)this + 4)),
               (undefined4 *)(param_2 + param_1 + *(int *)((int)this + 4)),uVar4 - param_2);
  uVar4 = *(int *)((int)this + 8) - param_2;
  if (0xfffffffd < uVar4) {
    FUN_00480820();
  }
  puVar2 = *(undefined1 **)((int)this + 4);
  if (((puVar2 == (undefined1 *)0x0) || (cVar1 = puVar2[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar4 == 0) {
      if (puVar2 == (undefined1 *)0x0) {
        return this;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *puVar2 = 0;
      return this;
    }
    if (uVar4 <= *(uint *)((int)this + 0xc)) goto LAB_00436eee;
  }
  else if (uVar4 == 0) {
    puVar2[-1] = cVar1 + -1;
    FUN_00436440(this,'\0');
    return this;
  }
  FUN_00436880(uVar4);
LAB_00436eee:
  *(uint *)((int)this + 8) = uVar4;
  *(undefined1 *)(uVar4 + *(int *)((int)this + 4)) = 0;
  return this;
}


