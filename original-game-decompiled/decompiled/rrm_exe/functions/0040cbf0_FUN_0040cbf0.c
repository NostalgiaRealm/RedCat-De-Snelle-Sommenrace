
/* ==== FUN_0040cbf0 @ 0040cbf0 ==== 
 * signature: undefined __stdcall FUN_0040cbf0(int param_1)
 * body: 0040cbf0-0040cee9
 */

void FUN_0040cbf0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  LPCSTR pCVar7;
  char *pcVar8;
  void *pvVar9;
  char *pcVar10;
  undefined1 local_2c [4];
  LPCSTR local_28;
  undefined1 local_1c [4];
  char *local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458a28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_0041b110();
  iVar3 = FUN_0041c060(iVar3);
  local_2c[0] = (undefined1)param_1;
  FUN_00401cf0(local_2c,'\0');
  local_4 = 0;
  if (iVar3 == 1) {
    uVar5 = 0xffffffff;
    pcVar8 = "g_car_1.jpg";
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar4 = FUN_00401de0(local_2c,uVar5,'\x01');
    if ((char)uVar4 == '\0') goto LAB_0040cd2b;
    pcVar8 = "g_car_1.jpg";
LAB_0040cd0f:
    pCVar7 = local_28;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pCVar7 = pCVar7 + 4;
    }
  }
  else if (iVar3 == 2) {
    uVar5 = 0xffffffff;
    pcVar8 = "g_car_2.jpg";
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar4 = FUN_00401de0(local_2c,uVar5,'\x01');
    if ((char)uVar4 == '\0') goto LAB_0040cd2b;
    pcVar8 = "g_car_2.jpg";
    pCVar7 = local_28;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pCVar7 = pCVar7 + 4;
    }
  }
  else {
    if (iVar3 == 3) {
      uVar5 = 0xffffffff;
      pcVar8 = "g_car_3.jpg";
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      uVar4 = FUN_00401de0(local_2c,uVar5,'\x01');
      if ((char)uVar4 == '\0') goto LAB_0040cd2b;
      pcVar8 = "g_car_3.jpg";
      goto LAB_0040cd0f;
    }
    uVar5 = 0xffffffff;
    pcVar8 = "g_car_0.jpg";
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar4 = FUN_00401de0(local_2c,uVar5,'\x01');
    if ((char)uVar4 == '\0') goto LAB_0040cd2b;
    pcVar8 = "g_car_0.jpg";
    pCVar7 = local_28;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pCVar7 = pCVar7 + 4;
    }
  }
  for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pCVar7 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pCVar7 = pCVar7 + 1;
  }
  FUN_00402700(local_2c,uVar5);
LAB_0040cd2b:
  local_1c[0] = (undefined1)param_1;
  FUN_00401cf0(local_1c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = "garage_pic_car_prev";
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_00401de0(local_1c,uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    pcVar8 = "garage_pic_car_prev";
    pcVar10 = local_18;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402700(local_1c,uVar5);
  }
  iVar3 = param_1;
  local_4._0_1_ = 1;
  pCVar7 = "";
  if (local_28 != (LPCSTR)0x0) {
    pCVar7 = local_28;
  }
  iVar2 = *(int *)(param_1 + 0x38);
  pvVar9 = *(void **)(iVar2 + 0x76);
  if (pvVar9 != *(void **)(iVar2 + 0x7a)) {
    do {
      uVar5 = FUN_004045f0(pvVar9,(int)local_1c);
      if (uVar5 == 0) {
        FUN_00444ea0(*(void **)((int)pvVar9 + 0x10),pCVar7);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_00401cf0(local_1c,'\x01');
        local_1c[0] = (undefined1)param_1;
        FUN_00401cf0(local_1c,'\0');
        uVar5 = 0xffffffff;
        pcVar8 = "garage_par_price";
        goto code_r0x0040ce13;
      }
      pvVar9 = (void *)((int)pvVar9 + 0x14);
    } while (pvVar9 != *(void **)(iVar2 + 0x7a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0040ce13:
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_00401de0(local_1c,uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    pcVar8 = "garage_par_price";
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)local_18 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      local_18 = local_18 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *local_18 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      local_18 = local_18 + 1;
    }
    FUN_00402700(local_1c,uVar5);
  }
  iVar3 = *(int *)(iVar3 + 0x38);
  local_4._0_1_ = 2;
  pvVar9 = *(void **)(iVar3 + 0x96);
  if (pvVar9 != *(void **)(iVar3 + 0x9a)) {
    do {
      uVar5 = FUN_004045f0(pvVar9,(int)local_1c);
      if (uVar5 == 0) {
        FUN_00446290(*(void **)((int)pvVar9 + 0x10),(LPCSTR)&DAT_00476070);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_00401cf0(local_1c,'\x01');
        if (local_28 != (LPCSTR)0x0) {
          cVar1 = local_28[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596(local_28 + -1);
          }
          else {
            local_28[-1] = cVar1 + -1;
          }
        }
        ExceptionList = local_c;
        return;
      }
      pvVar9 = (void *)((int)pvVar9 + 0x14);
    } while (pvVar9 != *(void **)(iVar3 + 0x9a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0045d678);
}


