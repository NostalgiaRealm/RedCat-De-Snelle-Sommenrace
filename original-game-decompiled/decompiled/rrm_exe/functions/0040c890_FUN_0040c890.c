
/* ==== FUN_0040c890 @ 0040c890 ==== 
 * signature: undefined __stdcall FUN_0040c890(int param_1)
 * body: 0040c890-0040cbef
 */

void FUN_0040c890(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  LPCSTR pCVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  void *pvVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  undefined1 local_43d;
  undefined1 local_43c [4];
  byte *local_438;
  uint local_434;
  undefined1 local_42c [4];
  LPCSTR local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 local_41c [4];
  char *local_418;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004589fc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_41c,'\0');
  local_42c[0] = local_43d;
  local_4 = 0;
  FUN_00401cf0(local_42c,'\0');
  local_4._0_1_ = 1;
  local_43c[0] = local_43d;
  FUN_00401cf0(local_43c,'\0');
  uVar8 = 0xffffffff;
  pcVar12 = "garage_pic_car_prev";
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_43c,(undefined4 *)"garage_pic_car_prev",~uVar8 - 1);
  local_4._0_1_ = 2;
  iVar2 = *(int *)(param_1 + 0x38);
  pvVar9 = *(void **)(iVar2 + 0x76);
  if (pvVar9 != *(void **)(iVar2 + 0x7a)) {
    do {
      uVar8 = FUN_004045f0(pvVar9,(int)local_43c);
      if (uVar8 == 0) {
        FUN_00444ea0(*(void **)((int)pvVar9 + 0x10),"g_car_3.jpg");
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00401cf0(local_43c,'\x01');
        FUN_00429520((uint *)"garage.ini");
        iVar2 = FUN_0041b110();
        FUN_0041c050(iVar2);
        FUN_0044e295(local_40c,0x400,(byte *)s_changecolour_d_00463bf4);
        uVar8 = 0xffffffff;
        pcVar12 = local_40c;
        goto code_r0x0040c9c3;
      }
      pvVar9 = (void *)((int)pvVar9 + 0x14);
    } while (pvVar9 != *(void **)(iVar2 + 0x7a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_43d,&DAT_0045d678);
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    if (cVar1 == '\0') break;
code_r0x0040c9c3:
    if (uVar8 == 0) break;
  }
  FUN_00401d40(local_42c,(undefined4 *)local_40c,~uVar8 - 1);
  pCVar5 = "";
  if (local_428 != (LPCSTR)0x0) {
    pCVar5 = local_428;
  }
  puVar3 = (undefined4 *)FUN_0041b110();
  uVar8 = FUN_00410f00(puVar3);
  uVar4 = FUN_0042969a(s_general_004634a4,pCVar5);
  if (uVar8 < uVar4) {
    pCVar5 = local_428;
    if (local_428 == (LPCSTR)0x0) {
      pCVar5 = "";
    }
    FUN_0042969a(s_general_004634a4,pCVar5);
    pcVar12 = s_<B><FONT_face__arial__size_5_col_00464e18;
  }
  else {
    pCVar5 = local_428;
    if (local_428 == (LPCSTR)0x0) {
      pCVar5 = "";
    }
    FUN_0042969a(s_general_004634a4,pCVar5);
    pcVar12 = s_<B><FONT_face__arial__size_5_col_00464e54;
  }
  FUN_0044e295(local_40c,0x400,(byte *)pcVar12);
  uVar8 = 0xffffffff;
  pcVar12 = local_40c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 - 1;
  uVar6 = FUN_00401de0(local_41c,uVar8,'\x01');
  if ((char)uVar6 != '\0') {
    pcVar12 = local_40c;
    pcVar10 = local_418;
    for (uVar4 = uVar8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar4 = uVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402700(local_41c,uVar8);
  }
  local_43c[0] = local_43d;
  FUN_00401cf0(local_43c,'\0');
  uVar8 = 0xffffffff;
  pcVar12 = "garage_par_price";
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 - 1;
  uVar6 = FUN_00401de0(local_43c,uVar8,'\x01');
  if ((char)uVar6 != '\0') {
    pbVar7 = (byte *)"garage_par_price";
    pbVar11 = local_438;
    for (uVar4 = uVar8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar4 = uVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar11 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar11 = pbVar11 + 1;
    }
    FUN_00402700(local_43c,uVar8);
  }
  local_4._0_1_ = 3;
  pCVar5 = "";
  if (local_418 != (char *)0x0) {
    pCVar5 = local_418;
  }
  iVar2 = *(int *)(param_1 + 0x38);
  pvVar9 = *(void **)(iVar2 + 0x96);
  if (pvVar9 != *(void **)(iVar2 + 0x9a)) {
    do {
      pbVar7 = local_438;
      if (local_438 == (byte *)0x0) {
        pbVar7 = &DAT_0045b3e4;
      }
      uVar8 = FUN_0040ef40(pvVar9,0,*(uint *)((int)pvVar9 + 8),pbVar7,local_434);
      if (uVar8 == 0) {
        FUN_00446290(*(void **)((int)pvVar9 + 0x10),pCVar5);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00401cf0(local_43c,'\x01');
        if (local_428 != (LPCSTR)0x0) {
          cVar1 = local_428[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596(local_428 + -1);
          }
          else {
            local_428[-1] = cVar1 + -1;
          }
        }
        local_428 = (LPCSTR)0x0;
        local_424 = 0;
        local_420 = 0;
        if (local_418 != (char *)0x0) {
          cVar1 = local_418[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596(local_418 + -1);
          }
          else {
            local_418[-1] = cVar1 + -1;
          }
        }
        ExceptionList = local_c;
        return;
      }
      pvVar9 = (void *)((int)pvVar9 + 0x14);
    } while (pvVar9 != *(void **)(iVar2 + 0x9a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_43d,&DAT_0045d678);
}


