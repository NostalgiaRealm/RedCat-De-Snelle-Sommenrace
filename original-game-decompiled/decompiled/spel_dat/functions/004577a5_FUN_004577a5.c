
/* ==== FUN_004577a5 @ 004577a5 ==== 
 * signature: undefined __thiscall FUN_004577a5(void * this, void * param_1)
 * body: 004577a5-004577af
 */

void __thiscall FUN_004577a5(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_1c [4];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_0049e2a6;
  pvStack_c = ExceptionList;
  auStack_1c[0] = param_1._0_1_;
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0042b7e0(param_1,auStack_1c,0,0xffffffff);
  uStack_4 = 0xffffffff;
  if (iStack_18 != 0) {
    cVar1 = *(char *)(iStack_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iStack_18 + -1));
    }
    else {
      *(char *)(iStack_18 + -1) = cVar1 + -1;
    }
  }
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  if (*(char *)((int)this + 4) == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  pcVar5 = *(char **)((int)this + 0x15);
  uVar3 = 0xffffffff;
  *(char **)((int)this + 0x19) = pcVar5;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  if (0xfffffffd < uVar3) {
    FUN_0048f97b();
  }
  iVar2 = *(int *)((int)param_1 + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar3 == 0) {
      FUN_0040b210(param_1,'\x01');
      goto LAB_004578d4;
    }
    if ((0x1f < *(uint *)((int)param_1 + 0xc)) || (*(uint *)((int)param_1 + 0xc) < uVar3)) {
      FUN_0040b210(param_1,'\x01');
      goto LAB_004578af;
    }
  }
  else {
    if (uVar3 == 0) {
      *(char *)(iVar2 + -1) = cVar1 + -1;
      FUN_0040b210(param_1,'\0');
      goto LAB_004578d4;
    }
LAB_004578af:
    FUN_0040b440(uVar3);
  }
  pcVar6 = *(char **)((int)param_1 + 4);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *(uint *)((int)param_1 + 8) = uVar3;
  *(undefined1 *)(*(int *)((int)param_1 + 4) + uVar3) = 0;
LAB_004578d4:
  FUN_00483530((byte *)s___First_string__s_004be358);
  ExceptionList = pvStack_c;
  return;
}


