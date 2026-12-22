
/* ==== FUN_00415e80 @ 00415e80 ==== 
 * signature: undefined __thiscall FUN_00415e80(void * this, int param_1)
 * body: 00415e80-00416388
 */

void __thiscall FUN_00415e80(void *this,int param_1)

{
  char cVar1;
  uint *puVar2;
  LPCSTR pCVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  void *this_00;
  char *pcVar7;
  char *pcVar8;
  int local_4a0;
  undefined1 local_49c [4];
  LPCSTR local_498;
  undefined1 local_48c [4];
  char *local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined1 local_47c [4];
  char *local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined1 local_46c [4];
  char *local_468;
  undefined1 local_45c [4];
  char *local_458;
  undefined1 local_44c [16];
  undefined1 local_43c [4];
  char *local_438;
  undefined1 local_42c [4];
  char *local_428;
  undefined1 local_41c [16];
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004593e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_42c,'\0');
  local_4 = 0;
  FUN_00401cf0(local_47c,'\0');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_48c,'\0');
  local_4._0_1_ = 2;
  FUN_00401cf0(local_43c,'\0');
  local_4._0_1_ = 3;
  FUN_00401cf0(local_49c,'\0');
  local_4._0_1_ = 4;
  puVar2 = *(uint **)(param_1 + 4);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)&DAT_0045b3e4;
  }
  FUN_00429520(puVar2);
  local_4a0 = 0;
  this_00 = (void *)((int)this + 1);
  do {
    FUN_0044e295(local_40c,0x400,(byte *)s_Racer_d_00465cc0);
    uVar5 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_49c,(undefined4 *)local_40c,~uVar5 - 1);
    pCVar3 = local_498;
    if (local_498 == (LPCSTR)0x0) {
      pCVar3 = "";
    }
    FUN_004296d4(pCVar3,&DAT_00465cb8,local_40c,0x400);
    uVar5 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_42c,(undefined4 *)local_40c,~uVar5 - 1);
    pCVar3 = local_498;
    if (local_498 == (LPCSTR)0x0) {
      pCVar3 = "";
    }
    FUN_004296d4(pCVar3,s_Country_00466074,local_40c,0x400);
    uVar5 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_47c,(undefined4 *)local_40c,~uVar5 - 1);
    pCVar3 = local_498;
    if (local_498 == (LPCSTR)0x0) {
      pCVar3 = "";
    }
    FUN_004296d4(pCVar3,s_Image_0046606c,local_40c,0x400);
    uVar5 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_48c,(undefined4 *)local_40c,~uVar5 - 1);
    pCVar3 = local_498;
    if (local_498 == (LPCSTR)0x0) {
      pCVar3 = "";
    }
    FUN_004296d4(pCVar3,s_WinImage_00466060,local_40c,0x400);
    uVar5 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_43c,(undefined4 *)local_40c,~uVar5 - 1);
    pcVar7 = local_428;
    if (local_428 == (char *)0x0) {
      pcVar7 = "";
    }
    FUN_00401cf0(local_41c,'\0');
    uVar5 = 0xffffffff;
    pcVar8 = pcVar7;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_41c,(undefined4 *)pcVar7,~uVar5 - 1);
    local_4._0_1_ = 5;
    FUN_00415510(this_00,local_41c);
    local_4._0_1_ = 4;
    FUN_00401cf0(local_41c,'\x01');
    pcVar7 = local_478;
    if (local_478 == (char *)0x0) {
      pcVar7 = "";
    }
    FUN_00401cf0(local_44c,'\0');
    uVar5 = 0xffffffff;
    pcVar8 = pcVar7;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_44c,(undefined4 *)pcVar7,~uVar5 - 1);
    local_4._0_1_ = 6;
    FUN_00415640(this_00,local_44c);
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_00401cf0(local_44c,'\x01');
    pcVar7 = local_488;
    if (local_488 == (char *)0x0) {
      pcVar7 = "";
    }
    FUN_00401cf0(local_46c,'\0');
    uVar5 = 0xffffffff;
    pcVar8 = pcVar7;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar4 = FUN_00401de0(local_46c,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar8 = local_468;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_00402700(local_46c,uVar5);
    }
    local_4._0_1_ = 7;
    FUN_00415790(this_00,local_46c);
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_00401cf0(local_46c,'\x01');
    pcVar7 = local_438;
    if (local_438 == (char *)0x0) {
      pcVar7 = "";
    }
    FUN_00401cf0(local_45c,'\0');
    uVar5 = 0xffffffff;
    pcVar8 = pcVar7;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar4 = FUN_00401de0(local_45c,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar8 = local_458;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_00402700(local_45c,uVar5);
    }
    local_4._0_1_ = 8;
    FUN_004158e0(this_00,local_45c);
    local_4._0_1_ = 4;
    FUN_00401cf0(local_45c,'\x01');
    this_00 = (void *)((int)this_00 + 0x50);
    local_4a0 = local_4a0 + 1;
    if (10 < local_4a0) {
      local_4._0_1_ = 3;
      FUN_00401cf0(local_49c,'\x01');
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00401cf0(local_43c,'\x01');
      if (local_488 != (char *)0x0) {
        cVar1 = local_488[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0044d596(local_488 + -1);
        }
        else {
          local_488[-1] = cVar1 + -1;
        }
      }
      local_488 = (char *)0x0;
      local_484 = 0;
      local_480 = 0;
      if (local_478 != (char *)0x0) {
        cVar1 = local_478[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0044d596(local_478 + -1);
        }
        else {
          local_478[-1] = cVar1 + -1;
        }
      }
      local_478 = (char *)0x0;
      local_474 = 0;
      local_470 = 0;
      if (local_428 != (char *)0x0) {
        cVar1 = local_428[-1];
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          local_428[-1] = cVar1 + -1;
          ExceptionList = local_c;
          return;
        }
        FUN_0044d596(local_428 + -1);
      }
      ExceptionList = local_c;
      return;
    }
  } while( true );
}


