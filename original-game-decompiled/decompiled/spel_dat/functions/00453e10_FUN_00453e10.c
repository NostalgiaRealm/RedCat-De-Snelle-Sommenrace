
/* ==== FUN_00453e10 @ 00453e10 ==== 
 * signature: uint __thiscall FUN_00453e10(void * this, undefined1 * param_1)
 * body: 00453e10-004541c4
 */

uint __thiscall FUN_00453e10(void *this,undefined1 *param_1)

{
  char cVar1;
  byte bVar2;
  LPCSTR pCVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar6;
  undefined3 extraout_var_01;
  uint uVar7;
  LPCSTR pCVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  size_t unaff_EDI;
  char *pcVar12;
  char *pcVar13;
  undefined1 local_15c [4];
  LPCSTR local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 local_14c [4];
  byte *local_148;
  undefined1 local_13c [4];
  LPCSTR local_138 [3];
  undefined1 local_12c [4];
  char *local_128;
  undefined1 local_11c [16];
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e1c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040b210(local_13c,'\0');
  uVar7 = 0xffffffff;
  pcVar13 = s_STOPPEN_004bcf38;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_13c,(undefined4 *)s_STOPPEN_004bcf38,~uVar7 - 1);
  local_4 = 0;
  FUN_004533f0(local_15c,param_1,(char)unaff_EDI);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_10c[0] = 0;
  pCVar3 = local_158;
  if (local_158 == (LPCSTR)0x0) {
    pCVar3 = &DAT_004a054c;
  }
  pCVar8 = local_138[0];
  if (local_138[0] == (LPCSTR)0x0) {
    pCVar8 = &DAT_004a054c;
  }
  FUN_00485610(pCVar8,pCVar3,(LPSTR)local_10c,0x100);
  iVar9 = -1;
  pbVar11 = local_10c;
  do {
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    bVar2 = *pbVar11;
    pbVar11 = pbVar11 + 1;
  } while (bVar2 != 0);
  if (iVar9 == -2) {
    pcVar13 = s__s__d____No_ini_value_for__s_004bcf7c;
  }
  else {
    iVar9 = FUN_00485660(local_10c,(uint *)&DAT_004bcf9c);
    if (2 < iVar9) {
      FUN_00485810(0,local_10c,(char *)0x100,unaff_EDI);
      if (iVar9 == 3) {
        FUN_004539d0(this,(int)param_1,(char *)local_10c);
      }
      else if ((3 < iVar9) && (iVar9 = FUN_004857c0(3), iVar9 == 1)) {
        *(undefined4 *)((int)this + (int)param_1 * 4) = 0;
        iVar9 = FUN_00453370();
        pcVar13 = (&PTR_DAT_004bcbb0)[iVar9];
        FUN_0040b210(local_12c,'\0');
        uVar7 = 0xffffffff;
        pcVar12 = pcVar13;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7 - 1;
        uVar5 = FUN_0040b320(local_12c,uVar7,'\x01');
        if ((char)uVar5 != '\0') {
          pcVar12 = local_128;
          for (uVar10 = uVar7 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar10 = uVar7 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar12 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar12 = pcVar12 + 1;
          }
          FUN_0040b300(local_12c,uVar7);
        }
        local_4 = CONCAT31(local_4._1_3_,2);
        FUN_0040b210(local_14c,'\0');
        uVar7 = 0xffffffff;
        pbVar11 = local_10c;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          bVar2 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (bVar2 != 0);
        uVar7 = ~uVar7 - 1;
        uVar5 = FUN_0040b320(local_14c,uVar7,'\x01');
        if ((char)uVar5 != '\0') {
          pbVar11 = local_10c;
          for (uVar10 = uVar7 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)local_148 = *(undefined4 *)pbVar11;
            pbVar11 = pbVar11 + 4;
            local_148 = local_148 + 4;
          }
          for (uVar10 = uVar7 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *local_148 = *pbVar11;
            pbVar11 = pbVar11 + 1;
            local_148 = local_148 + 1;
          }
          FUN_0040b300(local_14c,uVar7);
        }
        local_4._0_1_ = 3;
        puVar4 = FUN_00454570(local_11c,local_14c,(int)local_12c);
        local_4._0_1_ = 4;
        FUN_0042b7e0((void *)((int)(param_1 + 0xf) * 0x10 + (int)this),puVar4,0,0xffffffff);
        local_4._0_1_ = 3;
        FUN_0040b210(local_11c,'\x01');
        local_4._0_1_ = 2;
        FUN_0040b210(local_14c,'\x01');
        local_4 = CONCAT31(local_4._1_3_,1);
        if (local_128 != (char *)0x0) {
          cVar1 = local_128[-1];
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0048f970(local_128 + -1);
          }
          else {
            local_128[-1] = cVar1 + -1;
          }
        }
      }
      uVar5 = FUN_004857c0(1);
      *(undefined4 *)((int)this + (int)param_1 * 8 + 0x30) = uVar5;
      uVar5 = FUN_004857c0(2);
      *(undefined4 *)((int)this + (int)param_1 * 8 + 0x34) = uVar5;
      FUN_00483530((byte *)s__s__d____Loaded_surface_for__s___004bd040);
      uVar6 = extraout_var;
      if (local_158 != (LPCSTR)0x0) {
        cVar1 = local_158[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970(local_158 + -1);
          uVar6 = extraout_var_00;
        }
        else {
          local_158[-1] = cVar1 + -1;
        }
      }
      local_158 = (LPCSTR)0x0;
      local_154 = 0;
      local_150 = 0;
      if (local_138[0] != (LPCSTR)0x0) {
        cVar1 = local_138[0][-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970(local_138[0] + -1);
          uVar6 = extraout_var_01;
        }
        else {
          local_138[0][-1] = cVar1 + -1;
        }
      }
      ExceptionList = local_c;
      return CONCAT31(uVar6,1);
    }
    pcVar13 = s__s__d____Not_enough_parameters_f_004bcfdc;
  }
  FUN_00483730((byte *)pcVar13);
  FUN_0040b210(&local_158,'\x01');
  uVar7 = FUN_0040b210(local_138,'\x01');
  ExceptionList = local_c;
  return uVar7 & 0xffffff00;
}


