
/* ==== FUN_0043de50 @ 0043de50 ==== 
 * signature: undefined __fastcall FUN_0043de50(int param_1)
 * body: 0043de50-0043e2b2;0043e2d0-0043e2eb
 */

void __fastcall FUN_0043de50(int param_1)

{
  uint *puVar1;
  char cVar2;
  char *pcVar3;
  LPCSTR pCVar4;
  uint uVar5;
  uint uVar6;
  LPCSTR pCVar7;
  int iVar8;
  int iVar9;
  char local_264 [256];
  undefined1 local_164 [28];
  CHAR local_148 [52];
  undefined4 local_114 [4];
  CHAR local_104 [20];
  undefined4 local_f0 [8];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  uint local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [4];
  LPCSTR local_a4;
  undefined1 local_98 [4];
  char *local_94;
  CHAR local_88 [8];
  undefined1 local_80 [16];
  undefined1 local_70 [4];
  char *local_6c;
  undefined1 local_60 [4];
  LPCSTR local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  char *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  LPCSTR local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  LPCSTR local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0049da2b;
  local_10 = ExceptionList;
  local_14 = &stack0xfffffd90;
  if (*(char *)(param_1 + 8) == '\0') {
    ExceptionList = &local_10;
    local_20 = param_1;
    FUN_00483530((byte *)s__s__d____Loading_dynamic_path_ty_004b7a74);
    FUN_0048fe9b(local_264,0x100,(byte *)s_animobj_d_ini_004b7a9c);
    local_98[0] = local_15;
    FUN_0040b210(local_98,'\0');
    uVar5 = 0xffffffff;
    pcVar3 = local_264;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    FUN_0040b260(local_98,(undefined4 *)local_264,~uVar5 - 1);
    local_8 = 0;
    FUN_0048fe9b(local_264,0x100,(byte *)s_etappe_d_ini_004b7aac);
    local_50[0] = local_15;
    FUN_0040b210(local_50,'\0');
    uVar5 = 0xffffffff;
    pcVar3 = local_264;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    FUN_0040b260(local_50,(undefined4 *)local_264,~uVar5 - 1);
    local_8._0_1_ = 1;
    local_40[0] = local_15;
    FUN_0040b210(local_40,'\0');
    uVar5 = 0xffffffff;
    pcVar3 = s_PATH_OBJECTS_004b7abc;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    FUN_0040b260(local_40,(undefined4 *)s_PATH_OBJECTS_004b7abc,~uVar5 - 1);
    local_8._0_1_ = 2;
    FUN_004573b0(local_f0,(int)local_98,(int)local_40);
    local_8 = CONCAT31(local_8._1_3_,3);
    cVar2 = FUN_00457a80((int)local_f0);
    if (cVar2 == '\0') {
      FUN_00483530((byte *)s___s__d___No_pathing_objects_for_e_004b7b08);
    }
    local_30[0] = local_15;
    FUN_0040b210(local_30,'\0');
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_004577b0(local_f0,local_30);
    while (uVar5 = 0, local_28 != 0) {
      FUN_00483530((byte *)s__s__d____Current_object_name__s_004b7b70);
      local_60[0] = local_15;
      FUN_0040b210(local_60,'\0');
      uVar6 = 0xffffffff;
      pcVar3 = s_pathtypes_004b7b94;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_0040b260(local_60,(undefined4 *)s_pathtypes_004b7b94,~uVar6 - 1);
      local_8._0_1_ = 5;
      local_a8[0] = local_15;
      FUN_0040b210(local_a8,'\0');
      uVar6 = 0xffffffff;
      pcVar3 = s_COUNT_004b7ba0;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_0040b260(local_a8,(undefined4 *)s_COUNT_004b7ba0,~uVar6 - 1);
      local_70[0] = local_30[0];
      local_8._0_1_ = 6;
      FUN_0040b210(local_70,'\0');
      FUN_0042b7e0(local_70,local_30,0,0xffffffff);
      local_80[0] = local_15;
      local_8._0_1_ = 7;
      FUN_0040b210(local_80,'\0');
      local_8 = CONCAT31(local_8._1_3_,8);
      pcVar3 = local_94;
      if (local_94 == (char *)0x0) {
        pcVar3 = &DAT_004a054c;
      }
      FUN_00485460(pcVar3);
      pCVar7 = local_2c;
      if (local_2c == (LPCSTR)0x0) {
        pCVar7 = &DAT_004a054c;
      }
      pCVar4 = local_3c;
      if (local_3c == (LPCSTR)0x0) {
        pCVar4 = &DAT_004a054c;
      }
      FUN_00485610(pCVar4,pCVar7,local_148,0x32);
      iVar8 = -1;
      pcVar3 = local_148;
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      uVar6 = local_1c;
      if (iVar8 != -2) {
        uVar6 = 0xffffffff;
        pcVar3 = local_148;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        FUN_0040b260(local_80,(undefined4 *)local_148,~uVar6 - 1);
        FUN_00483530((byte *)s__s__d____Current_mesh_name__s_004b7be4);
        pcVar3 = local_4c;
        if (local_4c == (char *)0x0) {
          pcVar3 = &DAT_004a054c;
        }
        FUN_00485460(pcVar3);
        pCVar7 = local_a4;
        if (local_a4 == (LPCSTR)0x0) {
          pCVar7 = &DAT_004a054c;
        }
        pCVar4 = local_5c;
        if (local_5c == (LPCSTR)0x0) {
          pCVar4 = &DAT_004a054c;
        }
        iVar8 = FUN_004855d0(pCVar4,pCVar7);
        FUN_00483530((byte *)s__s__d____Trying_to_find_object_n_004b7c40);
        local_1c = 0;
        uVar6 = local_1c;
        if (0 < iVar8) {
          do {
            FUN_0048fe9b(local_88,5,&DAT_004b7c6c);
            pCVar7 = local_5c;
            if (local_5c == (LPCSTR)0x0) {
              pCVar7 = &DAT_004a054c;
            }
            FUN_00485610(pCVar7,local_88,local_104,0x14);
            iVar9 = -1;
            pcVar3 = local_104;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar2 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar2 != '\0');
            if (iVar9 != -2) {
              pcVar3 = local_6c;
              if (local_6c == (char *)0x0) {
                pcVar3 = &DAT_004a054c;
              }
              iVar9 = __strcmpi(local_104,pcVar3);
              if (iVar9 == 0) {
                uVar6 = uVar5;
                if ((int)uVar5 < iVar8) {
                  local_1c = uVar5;
                  FUN_00483530((byte *)s__s__d____Adding__s___s___d_004b7cac);
                  local_8._0_1_ = 9;
                  if (0x7f < uVar5) {
                    FUN_0043f030(local_114,s_invalid_bitset<N>_position_004b7fc0,&local_15);
                    local_8 = CONCAT31(local_8._1_3_,10);
                    FUN_0043ed30(local_164,local_114);
                    /* WARNING: Subroutine does not return */
                    __CxxThrowException_8(local_164,&DAT_004a2238);
                  }
                  puVar1 = (uint *)(local_20 + 9 + (uVar5 >> 5) * 4);
                  *puVar1 = *puVar1 | 1 << ((byte)uVar5 & 0x1f);
                  local_8 = 8;
                  local_d0[0] = local_70[0];
                  FUN_0040b210(local_d0,'\0');
                  FUN_0042b7e0(local_d0,local_70,0,0xffffffff);
                  local_8._0_1_ = 0xc;
                  FUN_0042b650(local_c0,local_80);
                  local_ac = 0xffffffff;
                  local_8._0_1_ = 0xd;
                  local_b0 = uVar5;
                  FUN_0043f1f0(*(void **)(local_20 + 4),
                               *(undefined1 **)((int)*(void **)(local_20 + 4) + 8),local_d0);
                  local_8 = CONCAT31(local_8._1_3_,8);
                  FUN_0040b210(local_c0,'\x01');
                  FUN_0040b210(local_d0,'\x01');
                  uVar6 = local_1c;
                }
                break;
              }
            }
            uVar5 = uVar5 + 1;
            uVar6 = uVar5;
          } while ((int)uVar5 < iVar8);
        }
      }
      local_1c = uVar6;
      FUN_00457900(local_f0,local_30);
      local_8._0_1_ = 7;
      FUN_0040b210(local_80,'\x01');
      local_8._0_1_ = 6;
      FUN_0040b210(local_70,'\x01');
      local_8._0_1_ = 5;
      FUN_0040b210(local_a8,'\x01');
      local_8 = CONCAT31(local_8._1_3_,4);
      if (local_5c != (LPCSTR)0x0) {
        cVar2 = local_5c[-1];
        if ((cVar2 == '\0') || (cVar2 == -1)) {
          FUN_0048f970(local_5c + -1);
        }
        else {
          local_5c[-1] = cVar2 + -1;
        }
      }
      local_5c = (LPCSTR)0x0;
      local_58 = 0;
      local_54 = 0;
    }
    FUN_00483530((byte *)s__s__d____Finished_loading_dynami_004b7d6c);
    *(undefined1 *)(local_20 + 8) = 1;
    if (local_2c != (LPCSTR)0x0) {
      cVar2 = local_2c[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0048f970(local_2c + -1);
      }
      else {
        local_2c[-1] = cVar2 + -1;
      }
    }
    local_2c = (LPCSTR)0x0;
    local_28 = 0;
    local_24 = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00457640(local_f0);
    if (local_3c != (LPCSTR)0x0) {
      cVar2 = local_3c[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0048f970(local_3c + -1);
      }
      else {
        local_3c[-1] = cVar2 + -1;
      }
    }
    local_3c = (LPCSTR)0x0;
    local_38 = 0;
    local_34 = 0;
    if (local_4c != (char *)0x0) {
      cVar2 = local_4c[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0048f970(local_4c + -1);
      }
      else {
        local_4c[-1] = cVar2 + -1;
      }
    }
    local_4c = (char *)0x0;
    local_48 = 0;
    local_44 = 0;
    if (local_94 != (char *)0x0) {
      cVar2 = local_94[-1];
      if ((cVar2 != '\0') && (cVar2 != -1)) {
        local_94[-1] = cVar2 + -1;
        ExceptionList = local_10;
        return;
      }
      FUN_0048f970(local_94 + -1);
    }
  }
  ExceptionList = local_10;
  return;
}


