
/* ==== FUN_00418a10 @ 00418a10 ==== 
 * signature: undefined __stdcall FUN_00418a10(int param_1, int param_2)
 * body: 00418a10-00418e4e
 */

void FUN_00418a10(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  DWORD DVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 in_stack_fffffe78;
  uint *in_stack_fffffe7c;
  undefined4 in_stack_fffffe80;
  undefined4 in_stack_fffffe84;
  uint uVar9;
  char cVar10;
  int iVar11;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 *local_158;
  undefined1 local_154 [4];
  undefined4 *local_150;
  undefined1 local_144 [4];
  char *local_140;
  undefined1 local_134 [4];
  char *local_130;
  undefined1 local_124 [4];
  undefined4 *local_120;
  undefined4 local_114;
  undefined4 local_110;
  CHAR local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004596a7;
  local_c = ExceptionList;
  local_114 = DAT_004655b4;
  local_110 = DAT_004655b8;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_0041b110();
  FUN_00410f00(puVar1);
  FUN_0042c10d();
  iVar11 = -4;
  cVar10 = '\0';
  uVar9 = 0;
  local_158 = &stack0xfffffe78;
  FUN_00404530(&stack0xfffffe78,(char *)&local_114,&local_15b);
  local_4 = 0xffffffff;
  pvVar2 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar2,in_stack_fffffe78,in_stack_fffffe7c,in_stack_fffffe80,in_stack_fffffe84,uVar9,
               cVar10,iVar11);
  for (local_158 = (undefined1 *)param_1; 10 < (int)local_158;
      local_158 = (undefined1 *)((int)local_158 + -10)) {
    FUN_0042c10d();
    FUN_0044e295(local_10c,0x100,(byte *)s_<FONT_face__Arial__size_5_color__00466144);
    local_144[0] = local_15c;
    FUN_00401cf0(local_144,'\0');
    uVar9 = 0xffffffff;
    pcVar6 = s_garage_par_euro_00466324;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar10 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar10 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar3 = FUN_00401de0(local_144,uVar9,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar6 = s_garage_par_euro_00466324;
      pcVar7 = local_140;
      for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      FUN_00402700(local_144,uVar9);
    }
    local_154[0] = local_15c;
    local_4 = 1;
    FUN_00401cf0(local_154,'\0');
    uVar9 = 0xffffffff;
    pcVar6 = (char *)&DAT_00463e44;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar10 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar10 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar3 = FUN_00401de0(local_154,uVar9,'\x01');
    if ((char)uVar3 != '\0') {
      puVar1 = &DAT_00463e44;
      puVar8 = local_150;
      for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar1;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00402700(local_154,uVar9);
    }
    local_4 = CONCAT31(local_4._1_3_,2);
    pvVar2 = *(void **)(param_2 + 0x5e);
    while( true ) {
      if (pvVar2 == *(void **)(param_2 + 0x62)) {
        local_15b = local_15c;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_15b,&DAT_0045d678);
      }
      uVar9 = FUN_004045f0(pvVar2,(int)local_154);
      if (uVar9 == 0) break;
      pvVar2 = (void *)((int)pvVar2 + 0x14);
    }
    iVar11 = *(int *)((int)pvVar2 + 0x10);
    pvVar2 = *(void **)(iVar11 + 0x96);
    while( true ) {
      if (pvVar2 == *(void **)(iVar11 + 0x9a)) {
        local_159 = local_15c;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_159,&DAT_0045d678);
      }
      uVar9 = FUN_004045f0(pvVar2,(int)local_144);
      if (uVar9 == 0) break;
      pvVar2 = (void *)((int)pvVar2 + 0x14);
    }
    FUN_00446290(*(void **)((int)pvVar2 + 0x10),local_10c);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00401cf0(local_154,'\x01');
    local_4 = 0xffffffff;
    FUN_00401cf0(local_144,'\x01');
    DVar4 = GetTickCount();
    uVar9 = GetTickCount();
    while (uVar9 < DVar4 + 5) {
      FUN_0042c10d();
      uVar9 = GetTickCount();
    }
  }
  puVar1 = (undefined4 *)FUN_0041b110();
  iVar11 = FUN_00410f00(puVar1);
  iVar11 = iVar11 - param_1;
  pvVar2 = (void *)FUN_0041b110();
  FUN_0041c030(pvVar2,iVar11);
  puVar1 = (undefined4 *)FUN_0041b110();
  FUN_00410f00(puVar1);
  FUN_0044e295(local_10c,0x100,(byte *)s_<FONT_face__Arial__size_5_color__00466144);
  local_134[0] = local_15c;
  FUN_00401cf0(local_134,'\0');
  uVar9 = 0xffffffff;
  pcVar6 = s_garage_par_euro_00466324;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar10 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar10 != '\0');
  uVar9 = ~uVar9 - 1;
  uVar3 = FUN_00401de0(local_134,uVar9,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar6 = s_garage_par_euro_00466324;
    for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_130 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_130 = local_130 + 4;
    }
    for (uVar5 = uVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_130 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_130 = local_130 + 1;
    }
    FUN_00402700(local_134,uVar9);
  }
  local_124[0] = local_15c;
  local_4 = 3;
  FUN_00401cf0(local_124,'\0');
  uVar9 = 0xffffffff;
  pcVar6 = (char *)&DAT_00463e44;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar10 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar10 != '\0');
  uVar9 = ~uVar9 - 1;
  uVar3 = FUN_00401de0(local_124,uVar9,'\x01');
  if ((char)uVar3 != '\0') {
    puVar1 = &DAT_00463e44;
    for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_120 = *puVar1;
      puVar1 = puVar1 + 1;
      local_120 = local_120 + 1;
    }
    for (uVar5 = uVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)local_120 = *(undefined1 *)puVar1;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
      local_120 = (undefined4 *)((int)local_120 + 1);
    }
    FUN_00402700(local_124,uVar9);
  }
  local_4 = CONCAT31(local_4._1_3_,4);
  pvVar2 = *(void **)(param_2 + 0x5e);
  if (pvVar2 != *(void **)(param_2 + 0x62)) {
    do {
      uVar9 = FUN_004045f0(pvVar2,(int)local_124);
      if (uVar9 == 0) {
        iVar11 = *(int *)((int)pvVar2 + 0x10);
        pvVar2 = *(void **)(iVar11 + 0x96);
        if (pvVar2 != *(void **)(iVar11 + 0x9a)) {
          do {
            uVar9 = FUN_004045f0(pvVar2,(int)local_134);
            if (uVar9 == 0) {
              FUN_00446290(*(void **)((int)pvVar2 + 0x10),local_10c);
              local_4 = CONCAT31(local_4._1_3_,3);
              FUN_00401cf0(local_124,'\x01');
              local_4 = 0xffffffff;
              FUN_00401cf0(local_134,'\x01');
              ExceptionList = local_c;
              return;
            }
            pvVar2 = (void *)((int)pvVar2 + 0x14);
          } while (pvVar2 != *(void **)(iVar11 + 0x9a));
        }
        local_15a = local_15c;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_15a,&DAT_0045d678);
      }
      pvVar2 = (void *)((int)pvVar2 + 0x14);
    } while (pvVar2 != *(void **)(param_2 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_15c,&DAT_0045d678);
}


