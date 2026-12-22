
/* ==== FUN_0040b6f0 @ 0040b6f0 ==== 
 * signature: uint __stdcall FUN_0040b6f0(int param_1)
 * body: 0040b6f0-0040b978
 */

uint FUN_0040b6f0(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 in_stack_fffffba0;
  uint *in_stack_fffffba4;
  undefined4 in_stack_fffffba8;
  undefined4 uVar8;
  undefined4 in_stack_fffffbac;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  undefined1 uVar12;
  int iVar13;
  undefined1 local_431;
  undefined1 *local_430;
  undefined1 local_42c [4];
  int local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 local_41c [4];
  char *local_418;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458877;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_41c,'\0');
  local_42c[0] = local_431;
  local_4 = 0;
  FUN_00401cf0(local_42c,'\0');
  iVar13 = -4;
  cVar11 = '\0';
  uVar10 = 0;
  local_430 = &stack0xfffffba0;
  local_4._0_1_ = 1;
  FUN_00404530(&stack0xfffffba0,"Click4.wav",&local_431);
  local_4._0_1_ = 1;
  pvVar1 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar1,in_stack_fffffba0,in_stack_fffffba4,in_stack_fffffba8,in_stack_fffffbac,uVar10
               ,cVar11,iVar13);
  iVar13 = FUN_0041b110();
  iVar13 = FUN_0041c060(iVar13);
  if (iVar13 == 3) {
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00401cf0(local_42c,'\x01');
    local_4 = 0xffffffff;
    uVar10 = FUN_00401cf0(local_41c,'\x01');
  }
  else {
    FUN_00429520((uint *)"garage.ini");
    iVar13 = FUN_0041b110();
    FUN_0041c050(iVar13);
    pcVar9 = local_40c;
    uVar8 = 0x40b7e2;
    FUN_0044e295(pcVar9,0x400,(byte *)s_changecolour_d_00463bf4);
    uVar10 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar11 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar11 != '\0');
    uVar10 = ~uVar10 - 1;
    uVar2 = FUN_00401de0(local_41c,uVar10,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar7 = local_40c;
      pcVar6 = local_418;
      for (uVar5 = uVar10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar5 = uVar10 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
      FUN_00402700(local_41c,uVar10);
    }
    pcVar7 = local_418;
    if (local_418 == (char *)0x0) {
      pcVar7 = "";
    }
    puVar3 = (undefined4 *)FUN_0041b110();
    uVar10 = FUN_00410f00(puVar3);
    uVar5 = FUN_0042969a(s_general_004634a4,pcVar7);
    if (uVar10 < uVar5) {
      iVar13 = -4;
      cVar11 = '\0';
      uVar10 = 0;
      local_430 = &stack0xfffffba0;
      FUN_00404530(&stack0xfffffba0,"fout2.wav",&local_431);
      local_4 = CONCAT31(local_4._1_3_,1);
      pvVar1 = (void *)FUN_0041a650();
      uVar10 = FUN_0041ac90(pvVar1,in_stack_fffffba0,in_stack_fffffba4,uVar8,pcVar9,uVar10,cVar11,
                            iVar13);
    }
    else {
      iVar13 = *(int *)(*(int *)(param_1 + 0x38) + 0x2e);
      iVar4 = FUN_0041b110();
      uVar2 = FUN_0041c060(iVar4);
      FUN_00415b60();
      FUN_004192e0(uVar2,iVar13);
      uVar2 = 3;
      pvVar1 = (void *)FUN_0041b110();
      FUN_0041c070(pvVar1,uVar2);
      iVar13 = -4;
      cVar11 = '\0';
      uVar10 = 0;
      local_430 = &stack0xfffffba0;
      FUN_00404530(&stack0xfffffba0,s_sus1_wav_00464e0c,&local_431);
      local_4 = CONCAT31(local_4._1_3_,1);
      pvVar1 = (void *)FUN_0041a650();
      FUN_0041ac90(pvVar1,in_stack_fffffba0,in_stack_fffffba4,uVar8,pcVar9,uVar10,cVar11,iVar13);
      uVar12 = 1;
      pvVar1 = (void *)FUN_00415b60();
      FUN_0041a5e0(pvVar1,uVar12);
      uVar12 = 1;
      pvVar1 = (void *)FUN_00415b60();
      uVar10 = FUN_0041a5e0(pvVar1,uVar12);
    }
    if (local_428 != 0) {
      cVar11 = *(char *)(local_428 + -1);
      if ((cVar11 == '\0') || (cVar11 == -1)) {
        uVar10 = FUN_0044d596((LPVOID)(local_428 + -1));
      }
      else {
        uVar10 = CONCAT31((int3)(uVar10 >> 8),cVar11 + -1);
        *(char *)(local_428 + -1) = cVar11 + -1;
      }
    }
    local_428 = 0;
    local_424 = 0;
    local_420 = 0;
    if (local_418 != (char *)0x0) {
      cVar11 = local_418[-1];
      if ((cVar11 == '\0') || (cVar11 == -1)) {
        uVar10 = FUN_0044d596(local_418 + -1);
      }
      else {
        uVar10 = CONCAT31((int3)(uVar10 >> 8),cVar11 + -1);
        local_418[-1] = cVar11 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return uVar10 & 0xffffff00;
}


