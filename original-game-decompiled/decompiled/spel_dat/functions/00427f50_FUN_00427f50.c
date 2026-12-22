
/* ==== FUN_00427f50 @ 00427f50 ==== 
 * signature: undefined __stdcall FUN_00427f50(void)
 * body: 00427f50-004280d8
 */

void FUN_00427f50(void)

{
  char cVar1;
  void *this;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 in_stack_ffffffcc;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 local_11;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049d558;
  pvStack_c = ExceptionList;
  uVar2 = 0xffffffff;
  uVar6 = CONCAT31((int3)((uint)in_stack_ffffffcc >> 8),local_11);
  pcVar7 = (char *)0x0;
  pcVar4 = s_raser_ini_004b0e48;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  ExceptionList = &pvStack_c;
  if (0xfffffffd < uVar2) {
    ExceptionList = &pvStack_c;
    FUN_0048f97b();
  }
  if (((pcVar7 == (char *)0x0) || (cVar1 = pcVar7[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_0040b210(&stack0xffffffcc,'\x01');
      goto LAB_00428017;
    }
    if (uVar2 != 0) {
      FUN_0040b210(&stack0xffffffcc,'\x01');
      goto LAB_00427feb;
    }
  }
  else {
    if (uVar2 == 0) {
      pcVar7[-1] = cVar1 + -1;
      FUN_0040b210(&stack0xffffffcc,'\0');
      goto LAB_00428017;
    }
LAB_00427feb:
    FUN_0040b440(uVar2);
  }
  pcVar4 = s_raser_ini_004b0e48;
  pcVar5 = pcVar7;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  pcVar7[uVar2] = '\0';
LAB_00428017:
  uStack_4 = 0xffffffff;
  this = (void *)FUN_0044cb20();
  FUN_0044cdf0(this,uVar6,pcVar7);
  FUN_00428d40();
  FUN_00429040();
  FUN_004292c0();
  FUN_00429330();
  FUN_00428c60();
  FUN_00428c90();
  FUN_00428cc0();
  FUN_00428cf0();
  FUN_00428c30();
  FUN_00428c00();
  FUN_004289b0();
  FUN_00428980();
  FUN_00428950();
  FUN_004288c0();
  FUN_00428890();
  FUN_00428860();
  FUN_00428800();
  FUN_00428830();
  FUN_004286d0();
  FUN_00428660();
  FUN_004284e0();
  FUN_004283f0();
  FUN_004281d0();
  FUN_00428200();
  FUN_004283c0();
  FUN_004281a0();
  FUN_00428170();
  FUN_00428110();
  FUN_00428140();
  FUN_00428230();
  FUN_004280e0();
  ExceptionList = pvStack_c;
  return;
}


