
/* ==== FUN_00461fa0 @ 00461fa0 ==== 
 * signature: undefined __thiscall FUN_00461fa0(void * this, undefined1 * param_1, undefined1 param_2)
 * body: 00461fa0-004621da
 */

void __thiscall FUN_00461fa0(void *this,undefined1 *param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *pvStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined1 local_2c [4];
  undefined4 auStack_28 [7];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049eaec;
  pvStack_c = ExceptionList;
  local_3c = CONCAT31(local_3c._1_3_,*param_1);
  ExceptionList = &pvStack_c;
  FUN_0040b210(&local_3c,'\0');
  FUN_0042b7e0(&local_3c,param_1,0,0xffffffff);
  local_4 = 0;
  iVar2 = FUN_00464640();
  if (iVar2 == 0) {
    FUN_004631a0(&local_3c,0x5094a8,0,0xffffffff);
  }
  FUN_004573b0(local_2c,(int)this + 0x54,(int)&local_3c);
  local_4 = CONCAT31(local_4._1_3_,1);
  cVar1 = FUN_00457a80((int)local_2c);
  if (cVar1 == '\0') {
    FUN_00483730((byte *)s__s__d____Error_reading_section___004bfeb4);
  }
  pcVar3 = *(char **)((int)this + 0x58);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_004a054c;
  }
  FUN_00485460(pcVar3);
  auStack_48[0] = param_2;
  FUN_0040b210(auStack_48,'\0');
  FUN_004577b0(auStack_28,auStack_48);
  while (iStack_40 != 0) {
    FUN_00461c00(this,(int)&local_38,auStack_48);
    FUN_00457900(auStack_28,auStack_48);
  }
  FUN_0042b7e0((void *)((int)this + 4),param_1,0,0xffffffff);
  FUN_00483530((byte *)s__s__d____Current_requester__s_004bff10);
  uVar5 = 0xffffffff;
  pcVar3 = (char *)&DAT_005094cc;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_0040b320((void *)((int)this + 0x14),uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    puVar7 = &DAT_005094cc;
    puVar8 = *(undefined4 **)((int)this + 0x18);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(uint *)((int)this + 0x1c) = uVar5;
    *(undefined1 *)(*(int *)((int)this + 0x18) + uVar5) = 0;
    this = pvStack_4c;
  }
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  if (iStack_44 != 0) {
    cVar1 = *(char *)(iStack_44 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iStack_44 + -1));
    }
    else {
      *(char *)(iStack_44 + -1) = cVar1 + -1;
    }
  }
  iStack_44 = 0;
  iStack_40 = 0;
  local_3c = 0;
  FUN_00457640(auStack_28);
  if (iStack_34 != 0) {
    cVar1 = *(char *)(iStack_34 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_34 + -1) = cVar1 + -1;
      ExceptionList = pcStack_8;
      return;
    }
    FUN_0048f970((LPVOID)(iStack_34 + -1));
  }
  ExceptionList = pcStack_8;
  return;
}


