
/* ==== FUN_00456660 @ 00456660 ==== 
 * signature: undefined1 __stdcall FUN_00456660(void)
 * body: 00456660-00456810
 */

undefined1 FUN_00456660(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  char *pcVar14;
  undefined1 local_21;
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e240;
  local_c = ExceptionList;
  local_21 = 0;
  ExceptionList = &local_c;
  FUN_0045b020(&local_20);
  local_1c[0] = local_21;
  uVar9 = 0xffffffff;
  pcVar14 = (char *)&DAT_00509268;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9 - 1;
  local_4 = 0;
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar3 = FUN_0040b320(local_1c,uVar9,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = &DAT_00509268;
    puVar11 = local_18;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    *(undefined1 *)((int)local_18 + uVar9) = 0;
    local_14 = uVar9;
  }
  puVar12 = local_1c;
  local_4._0_1_ = 1;
  pvVar4 = (void *)FUN_004625a0();
  FUN_00462610(pvVar4,(int)puVar12);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_18 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)((int)local_18 + -1));
    }
    else {
      *(char *)((int)local_18 + -1) = cVar1 + -1;
    }
  }
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  iVar5 = FUN_004625a0();
  puVar13 = &DAT_00509500;
  *(code **)(iVar5 + 0x88) = FUN_0045d360;
  pvVar4 = (void *)FUN_004625a0();
  FUN_00462880(pvVar4,puVar13);
  puVar6 = (undefined4 *)FUN_004625a0();
  FUN_00462a00(puVar6);
  iVar5 = FUN_004625a0();
  iVar5 = FUN_004629f0(iVar5);
  iVar7 = FUN_004625a0();
  FUN_004626a0(iVar7);
  if (iVar5 == 2) {
    pvVar4 = (void *)FUN_004535d0();
    FUN_00453880(pvVar4);
    iVar5 = FUN_00456820();
    if (iVar5 == 0) {
      FUN_00456ec0(&local_21);
      FUN_00456e80();
    }
    piVar8 = (int *)FUN_004535d0();
    FUN_00453990(piVar8);
  }
  else if (iVar5 == 3) {
    pcVar14 = s_RASER_INI_004bdf2c;
    FUN_00485460(s_RASER_INI_004bdf2c);
    FUN_00485570(s_PROGRAM_004bdf40,s_RESTART_004bdf38,(LPCSTR)0x1,(uint)pcVar14);
    local_21 = 1;
  }
  iVar5 = FUN_00450c50();
  FUN_00451d70(iVar5);
  uVar2 = local_21;
  local_4 = 0xffffffff;
  FUN_0045b060(&local_20);
  ExceptionList = local_c;
  return uVar2;
}


