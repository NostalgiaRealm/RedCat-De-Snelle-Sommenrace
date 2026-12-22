
/* ==== FUN_004533f0 @ 004533f0 ==== 
 * signature: undefined1 * __stdcall FUN_004533f0(undefined4 param_1, undefined1 * param_2, undefined1 param_3)
 * body: 004533f0-004535c1
 */

undefined1 * FUN_004533f0(undefined4 param_1,undefined1 *param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_38 [4];
  char *pcStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  char *pcStack_24;
  uint uStack_20;
  undefined1 auStack_18 [4];
  int iStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049e0fa;
  pvStack_c = ExceptionList;
  if (((int)param_2 < 0) || (ExceptionList = &pvStack_c, 0xb < (int)param_2)) {
    ExceptionList = &pvStack_c;
    FUN_00483730((byte *)s__s__d____Illegal_index__d_004bcdb0);
  }
  iVar2 = FUN_00453370();
  pcVar6 = (&PTR_s_BACKGROUND_004bcbc8)[(int)param_2];
  auStack_38[0] = param_3;
  FUN_0040b210(auStack_38,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = pcVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_0040b320(auStack_38,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar7 = pcStack_34;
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
    pcStack_34[uVar4] = '\0';
    uStack_30 = uVar4;
  }
  pcVar6 = (&PTR_DAT_004bcbbc)[iVar2];
  auStack_28[0] = param_3;
  FUN_0040b210(auStack_28,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = pcVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_0040b320(auStack_28,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar7 = pcStack_24;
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
    pcStack_24[uVar4] = '\0';
    uStack_20 = uVar4;
  }
  FUN_00454570(auStack_18,auStack_28,(int)auStack_38);
  FUN_0040b210(auStack_28,'\x01');
  if (pcStack_34 != (char *)0x0) {
    cVar1 = pcStack_34[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(pcStack_34 + -1);
    }
    else {
      pcStack_34[-1] = cVar1 + -1;
    }
  }
  pcStack_34 = (char *)0x0;
  *param_2 = auStack_18[0];
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0042b7e0(param_2,auStack_18,0,0xffffffff);
  if (iStack_14 != 0) {
    cVar1 = *(char *)(iStack_14 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(iStack_14 + -1));
    }
    else {
      *(char *)(iStack_14 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = pcStack_8;
  return param_2;
}


