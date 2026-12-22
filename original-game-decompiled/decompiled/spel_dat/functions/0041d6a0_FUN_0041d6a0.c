
/* ==== FUN_0041d6a0 @ 0041d6a0 ==== 
 * signature: undefined4 __stdcall FUN_0041d6a0(void)
 * body: 0041d6a0-0041d973
 */

undefined4 FUN_0041d6a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *unaff_EBP;
  char *unaff_ESI;
  char *pcVar7;
  char *unaff_EDI;
  char *pcVar8;
  undefined1 *puStack_4c;
  undefined4 uStack_30;
  undefined1 uStack_2d;
  undefined1 local_2c [4];
  char *local_28;
  uint local_24;
  undefined4 uStack_1c;
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d540;
  local_c = ExceptionList;
  if ((DAT_004b47f8 == 0) || (DAT_004b47f8 == -1)) {
    return 1;
  }
  local_2c[0] = uStack_2d;
  ExceptionList = &local_c;
  FUN_0040b210(local_2c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_CHEER_004abcf0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  puStack_4c = (undefined1 *)0x41d703;
  uVar2 = FUN_0040b320(local_2c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_CHEER_004abcf0;
    pcVar7 = local_28;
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
    local_28[uVar4] = '\0';
    local_24 = uVar4;
  }
  local_4 = 0;
  piVar3 = (int *)FUN_00442610(&DAT_00508f70,0);
  puStack_4c = local_2c;
  (**(code **)(*piVar3 + 0xc))();
  uStack_10 = 0xffffffff;
  FUN_0040b210(&stack0xffffffc8,'\x01');
  FUN_0040b210(&stack0xffffffc8,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_CHEER_004abcf8;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_0040b320(&stack0xffffffc8,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_CHEER_004abcf8;
    pcVar7 = unaff_EBP;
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
    unaff_EBP[uVar4] = '\0';
  }
  uStack_10 = 1;
  piVar3 = (int *)FUN_00442610(&DAT_00508f70,1);
  (**(code **)(*piVar3 + 0xc))(&stack0xffffffc8,0,0);
  uStack_1c = 0xffffffff;
  FUN_0040b210(&stack0xffffffbc,'\x01');
  FUN_0040b210(&stack0xffffffbc,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_CHEER_004abd00;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)(~uVar4 - 1);
  uVar2 = FUN_0040b320(&stack0xffffffbc,(uint)pcVar6,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_CHEER_004abd00;
    pcVar8 = unaff_EDI;
    for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    unaff_EDI[(int)pcVar6] = '\0';
    unaff_ESI = pcVar6;
  }
  uStack_1c = 2;
  piVar3 = (int *)FUN_00442610(&DAT_00508f70,2);
  (**(code **)(*piVar3 + 0xc))(&stack0xffffffbc,0,0);
  local_28 = (char *)0xffffffff;
  if (puStack_4c != (undefined1 *)0x0) {
    cVar1 = puStack_4c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(puStack_4c + -1);
    }
    else {
      puStack_4c[-1] = cVar1 + -1;
    }
  }
  FUN_0040b210(&stack0xffffffc0,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_CHEER_004abd08;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_0040b320(&stack0xffffffc0,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_CHEER_004abd08;
    pcVar7 = unaff_ESI;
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
    unaff_ESI[uVar4] = '\0';
  }
  local_28 = (char *)0x3;
  piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
  (**(code **)(*piVar3 + 0xc))(&stack0xffffffc0,0,0);
  FUN_0040b210(&puStack_4c,'\x01');
  FUN_004425d0(&DAT_00508f70,0);
  FUN_004425d0(&DAT_00508f70,1);
  FUN_004425d0(&DAT_00508f70,2);
  FUN_004425d0(&DAT_00508f70,3);
  ExceptionList = unaff_ESI;
  return 0;
}


