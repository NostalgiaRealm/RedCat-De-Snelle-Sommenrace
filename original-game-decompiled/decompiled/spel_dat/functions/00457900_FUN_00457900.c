
/* ==== FUN_00457900 @ 00457900 ==== 
 * signature: undefined __thiscall FUN_00457900(void * this, void * param_1)
 * body: 00457900-00457a72
 */

void __thiscall FUN_00457900(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e2b8;
  local_c = ExceptionList;
  local_1c[0] = param_1._0_1_;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0042b7e0(param_1,local_1c,0,0xffffffff);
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
  if (*(char *)((int)this + 4) == '\0') {
    ExceptionList = local_c;
    return;
  }
  pcVar5 = *(char **)((int)this + 0x19);
  if (pcVar5 == (char *)0x0) {
    ExceptionList = local_c;
    return;
  }
  if (*pcVar5 == '\0') {
    ExceptionList = local_c;
    return;
  }
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)(*(int *)((int)this + 0x19) + ~uVar3);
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
      goto LAB_00457a4d;
    }
    if ((0x1f < *(uint *)((int)param_1 + 0xc)) || (*(uint *)((int)param_1 + 0xc) < uVar3)) {
      FUN_0040b210(param_1,'\x01');
      goto LAB_00457a20;
    }
  }
  else {
    if (uVar3 == 0) {
      *(char *)(iVar2 + -1) = cVar1 + -1;
      FUN_0040b210(param_1,'\0');
      goto LAB_00457a4d;
    }
LAB_00457a20:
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
LAB_00457a4d:
  FUN_00483530((byte *)s___Next_string__s_004be36c);
  ExceptionList = local_c;
  return;
}


