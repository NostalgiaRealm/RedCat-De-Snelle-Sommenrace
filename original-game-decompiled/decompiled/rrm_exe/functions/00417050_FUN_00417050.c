
/* ==== FUN_00417050 @ 00417050 ==== 
 * signature: undefined __stdcall FUN_00417050(int param_1)
 * body: 00417050-00417379
 */

void FUN_00417050(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  uint uVar5;
  uint uVar6;
  CHAR *pCVar7;
  char *pcVar8;
  undefined4 *puVar9;
  void *pvVar10;
  char *pcVar11;
  undefined1 local_44e;
  undefined1 local_44d;
  undefined1 local_44c [4];
  LPCSTR local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined1 local_43c [4];
  undefined4 *local_438;
  undefined1 local_42c [4];
  char *local_428;
  undefined1 local_41c [4];
  char *local_418;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045950c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_42c,'\0');
  local_44c[0] = local_44e;
  local_4 = 0;
  FUN_00401cf0(local_44c,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00429520((uint *)"game.ini");
  iVar2 = FUN_0041b110();
  FUN_0041c0c0(iVar2);
  FUN_0044e295(local_40c,0x400,(byte *)s_Track_d_004660ec);
  uVar5 = 0xffffffff;
  pcVar8 = local_40c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar3 = FUN_00401de0(local_44c,uVar5,'\x01');
  if ((char)uVar3 != '\0') {
    pCVar7 = local_40c;
    pCVar4 = local_448;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar4 = *(undefined4 *)pCVar7;
      pCVar7 = pCVar7 + 4;
      pCVar4 = pCVar4 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pCVar4 = *pCVar7;
      pCVar7 = pCVar7 + 1;
      pCVar4 = pCVar4 + 1;
    }
    FUN_00402700(local_44c,uVar5);
  }
  FUN_00429520(&DAT_0045b8b8);
  pCVar4 = local_448;
  if (local_448 == (LPCSTR)0x0) {
    pCVar4 = "";
  }
  FUN_004296d4(pCVar4,"Track",local_40c,0x400);
  uVar5 = 0xffffffff;
  pcVar8 = local_40c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar3 = FUN_00401de0(local_42c,uVar5,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = local_40c;
    pcVar11 = local_428;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar11 = pcVar11 + 1;
    }
    FUN_00402700(local_42c,uVar5);
  }
  local_41c[0] = local_44e;
  FUN_00401cf0(local_41c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = s_brief_pic_desc_00466124;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar3 = FUN_00401de0(local_41c,uVar5,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = s_brief_pic_desc_00466124;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)local_418 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      local_418 = local_418 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *local_418 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      local_418 = local_418 + 1;
    }
    FUN_00402700(local_41c,uVar5);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  local_43c[0] = local_44e;
  FUN_00401cf0(local_43c,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar3 = FUN_00401de0(local_43c,uVar5,'\x01');
  if ((char)uVar3 != '\0') {
    puVar9 = &DAT_00463e44;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *local_438 = *puVar9;
      puVar9 = puVar9 + 1;
      local_438 = local_438 + 1;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)local_438 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      local_438 = (undefined4 *)((int)local_438 + 1);
    }
    FUN_00402700(local_43c,uVar5);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  pCVar4 = "";
  if (local_428 != (char *)0x0) {
    pCVar4 = local_428;
  }
  pvVar10 = *(void **)(param_1 + 0x5e);
  if (pvVar10 != *(void **)(param_1 + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar10,(int)local_43c);
      if (uVar5 == 0) {
        iVar2 = *(int *)((int)pvVar10 + 0x10);
        pvVar10 = *(void **)(iVar2 + 0x76);
        if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
          do {
            uVar5 = FUN_004045f0(pvVar10,(int)local_41c);
            if (uVar5 == 0) {
              FUN_00444ea0(*(void **)((int)pvVar10 + 0x10),pCVar4);
              local_4._0_1_ = 2;
              FUN_00401cf0(local_43c,'\x01');
              local_4 = CONCAT31(local_4._1_3_,1);
              FUN_00401cf0(local_41c,'\x01');
              if (local_448 != (LPCSTR)0x0) {
                cVar1 = local_448[-1];
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596(local_448 + -1);
                }
                else {
                  local_448[-1] = cVar1 + -1;
                }
              }
              local_448 = (LPCSTR)0x0;
              local_444 = 0;
              local_440 = 0;
              if (local_428 != (char *)0x0) {
                cVar1 = local_428[-1];
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596(local_428 + -1);
                }
                else {
                  local_428[-1] = cVar1 + -1;
                }
              }
              ExceptionList = local_c;
              return;
            }
            pvVar10 = (void *)((int)pvVar10 + 0x14);
          } while (pvVar10 != *(void **)(iVar2 + 0x7a));
        }
        local_44d = local_44e;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_44d,&DAT_0045d678);
      }
      pvVar10 = (void *)((int)pvVar10 + 0x14);
    } while (pvVar10 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_44e,&DAT_0045d678);
}


