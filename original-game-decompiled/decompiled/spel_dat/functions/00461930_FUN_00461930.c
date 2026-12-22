
/* ==== FUN_00461930 @ 00461930 ==== 
 * signature: undefined __stdcall FUN_00461930(undefined1 * param_1, undefined4 param_2, int param_3)
 * body: 00461930-00461bf6
 */

void FUN_00461930(undefined1 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  char *pcStack_90;
  uint uStack_8c;
  int iStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  char acStack_6c [96];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049eaaa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_3 < 6) {
    ExceptionList = &pvStack_c;
    FUN_00483730((byte *)s__s__d____requester_item__s_has_n_004bfabc);
  }
  pcVar7 = s__s__d____Enter_InterpreteRequest_004bfb30;
  FUN_00483530((byte *)s__s__d____Enter_InterpreteRequest_004bfb30);
  FUN_00485810(1,acStack_6c,(char *)0x63,(size_t)pcVar7);
  FUN_0040b210(auStack_94,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = acStack_6c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_0040b320(auStack_94,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = acStack_6c;
    pcVar6 = pcStack_90;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar6 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    }
    pcStack_90[uVar4] = '\0';
    uStack_8c = uVar4;
  }
  FUN_0045a770(&iStack_a4);
  iStack_a4 = FUN_004857c0(2);
  iStack_a0 = FUN_004857c0(3);
  iStack_9c = FUN_004857c0(4);
  iStack_9c = iStack_9c + iStack_a4;
  iStack_98 = FUN_004857c0(5);
  iStack_98 = iStack_98 + iStack_a0;
  FUN_00483530((byte *)s__s__d____Create__s___s___s__c_re_004bfb98);
  piVar10 = &iStack_a4;
  puVar9 = auStack_94;
  puVar8 = param_1;
  FUN_00460e90();
  iVar3 = FUN_00460f50(param_3,puVar8,puVar9,piVar10);
  if (iVar3 == 0) {
    FUN_00483530((byte *)s__s__d____Failed_to_alloc_request_004bfc04);
  }
  else {
    FUN_00483530((byte *)s__s__d____Adding_to_items_list_004bfc68);
    FUN_0042b650(auStack_80,param_1);
    iStack_70 = iVar3;
    FUN_004639c0((void *)(iStack_84 + 0x68),*(undefined1 **)(iStack_84 + 0x70),1,auStack_80);
    FUN_0040b210(auStack_80,'\x01');
  }
  FUN_00483530((byte *)s__s__d____Leave_InterpreteRequest_004bfcbc);
  if (pcStack_90 != (char *)0x0) {
    cVar1 = pcStack_90[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(pcStack_90 + -1);
    }
    else {
      pcStack_90[-1] = cVar1 + -1;
    }
  }
  ExceptionList = pcStack_8;
  return;
}


