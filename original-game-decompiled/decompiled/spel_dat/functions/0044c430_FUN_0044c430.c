
/* ==== FUN_0044c430 @ 0044c430 ==== 
 * signature: undefined __fastcall FUN_0044c430(int param_1)
 * body: 0044c430-0044c663
 */

void __fastcall FUN_0044c430(int param_1)

{
  undefined1 *this;
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 auStack_18 [12];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e054;
  local_c = ExceptionList;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    uVar10 = 0xffffffff;
    pcVar4 = &DAT_004b9e34;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_c;
    FUN_0040b260((void *)(param_1 + 0x38),(undefined4 *)&DAT_004b9e34,~uVar10 - 1);
    break;
  case 2:
    uVar10 = 0xffffffff;
    pcVar4 = s_dropper_004b9e3c;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_c;
    FUN_0040b260((void *)(param_1 + 0x38),(undefined4 *)s_dropper_004b9e3c,~uVar10 - 1);
    break;
  case 3:
    uVar10 = 0xffffffff;
    pcVar4 = &DAT_004b9e44;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_c;
    FUN_0040b260((void *)(param_1 + 0x38),(undefined4 *)&DAT_004b9e44,~uVar10 - 1);
    break;
  case 4:
    uVar10 = 0xffffffff;
    pcVar4 = &DAT_004b9e4c;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_c;
    FUN_0040b260((void *)(param_1 + 0x38),(undefined4 *)&DAT_004b9e4c,~uVar10 - 1);
    break;
  case 5:
    uVar10 = 0xffffffff;
    pcVar4 = s_bonus_004b9e54;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10 - 1;
    ExceptionList = &local_c;
    uVar2 = FUN_0040b320((void *)(param_1 + 0x38),uVar10,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar4 = s_bonus_004b9e54;
      pcVar9 = *(char **)(param_1 + 0x3c);
      for (uVar8 = uVar10 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar8 = uVar10 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar9 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_0040b300((void *)(param_1 + 0x38),uVar10);
    }
    break;
  default:
    ExceptionList = &local_c;
    FUN_00483730((byte *)s___s___Wrong_type__d_for_bonus_at_004b9e8c);
  }
  this = (undefined1 *)(param_1 + 0x38);
  puVar3 = FUN_0042bac0(auStack_18,this,&DAT_004b9ec4);
  FUN_0042b7e0(this,puVar3,0,0xffffffff);
  FUN_0040b210(auStack_18,'\x01');
  uVar10 = *(int *)(param_1 + 0x40) - 1;
  if ((*(uint *)(param_1 + 0x40) < uVar10) || (*(int *)(param_1 + 0x3c) == 0)) {
    pcVar4 = &DAT_004a054c;
  }
  else {
    FUN_00445df0(this);
    pcVar4 = (char *)(*(int *)(param_1 + 0x3c) + uVar10);
  }
  *pcVar4 = *(char *)(param_1 + 0x14) + '0';
  pcVar4 = *(char **)(param_1 + 0x3c);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_004a054c;
  }
  iVar5 = FUN_00479e00(&DAT_00508a70,pcVar4);
  puVar7 = (undefined4 *)
           (*(int *)(*(int *)(DAT_00530828 + iVar5 * 9 + 4) + -4 + *(int *)(param_1 + 0x18) * 4) *
            0x10 + DAT_005307e0);
  puVar6 = (undefined4 *)FUN_0044b5d0(param_1);
  *puVar6 = *puVar7;
  pcVar4 = *(char **)(param_1 + 0x3c);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_004a054c;
  }
  iVar5 = FUN_00479e00(&DAT_00508a70,pcVar4);
  iVar5 = *(int *)(*(int *)(DAT_00530828 + iVar5 * 9 + 4) + -4 + *(int *)(param_1 + 0x18) * 4);
  puVar7 = (undefined4 *)FUN_0044b5f0(param_1);
  *puVar7 = *(undefined4 *)(iVar5 * 0x10 + 4 + DAT_005307e0);
  ExceptionList = pcStack_8;
  return;
}


