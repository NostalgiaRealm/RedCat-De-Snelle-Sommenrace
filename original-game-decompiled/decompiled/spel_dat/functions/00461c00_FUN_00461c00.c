
/* ==== FUN_00461c00 @ 00461c00 ==== 
 * signature: undefined __thiscall FUN_00461c00(void * this, int param_1, undefined1 * param_2)
 * body: 00461c00-00461f94
 */

void __thiscall FUN_00461c00(void *this,int param_1,undefined1 *param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  LPCSTR pCVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  LPCSTR pCVar10;
  byte *pbVar11;
  size_t unaff_EDI;
  byte *pbVar12;
  undefined1 local_130 [4];
  byte *local_12c;
  uint local_128;
  undefined4 local_120;
  char local_11c [4];
  int local_118;
  undefined4 local_114;
  undefined4 local_110;
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049eaca;
  local_c = ExceptionList;
  pcVar3 = *(char **)(param_2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_004a054c;
  }
  ExceptionList = &local_c;
  iVar4 = __strcmpi(pcVar3,s_background_004bfcf0);
  if (iVar4 == 0) {
    pCVar10 = *(LPCSTR *)(param_2 + 4);
    if (pCVar10 == (LPCSTR)0x0) {
      pCVar10 = &DAT_004a054c;
    }
    pCVar5 = *(LPCSTR *)(param_1 + 4);
    if (pCVar5 == (LPCSTR)0x0) {
      pCVar5 = &DAT_004a054c;
    }
    FUN_00485610(pCVar5,pCVar10,(LPSTR)local_10c,0xff);
    uVar8 = 0xffffffff;
    pbVar11 = local_10c;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 1;
    } while (bVar1 != 0);
    FUN_0040b260((void *)((int)this + 0x34),(undefined4 *)local_10c,~uVar8 - 1);
    FUN_00483530((byte *)s__s__d____Background_image__s_004bfd30);
  }
  else {
    pcVar3 = *(char **)(param_2 + 4);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_004a054c;
    }
    iVar4 = __strcmpi(pcVar3,s_palette_004bfd50);
    if (iVar4 == 0) {
      pCVar10 = *(LPCSTR *)(param_2 + 4);
      if (pCVar10 == (LPCSTR)0x0) {
        pCVar10 = &DAT_004a054c;
      }
      pCVar5 = *(LPCSTR *)(param_1 + 4);
      if (pCVar5 == (LPCSTR)0x0) {
        pCVar5 = &DAT_004a054c;
      }
      FUN_00485610(pCVar5,pCVar10,(LPSTR)local_10c,0xff);
      uVar8 = 0xffffffff;
      pbVar11 = local_10c;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        bVar1 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      } while (bVar1 != 0);
      uVar8 = ~uVar8 - 1;
      uVar6 = FUN_0040b320((void *)((int)this + 0x24),uVar8,'\x01');
      if ((char)uVar6 != '\0') {
        pbVar11 = local_10c;
        pbVar12 = *(byte **)((int)this + 0x28);
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pbVar12 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar12 + 1;
        }
        FUN_0040b300((void *)((int)this + 0x24),uVar8);
      }
      FUN_00483530((byte *)s__s__d____Palette_image__s_004bfd8c);
    }
    else {
      pCVar10 = &DAT_004a054c;
      if (*(LPCSTR *)(param_2 + 4) != (LPCSTR)0x0) {
        pCVar10 = *(LPCSTR *)(param_2 + 4);
      }
      pCVar5 = *(LPCSTR *)(param_1 + 4);
      if (pCVar5 == (LPCSTR)0x0) {
        pCVar5 = &DAT_004a054c;
      }
      FUN_00485610(pCVar5,pCVar10,(LPSTR)local_10c,0xff);
      iVar4 = FUN_00485660(local_10c,(uint *)&DAT_004bfda8);
      if (iVar4 < 1) {
        FUN_00483530((byte *)s__s__d____Not_enough_parameters_f_004bfde0);
      }
      else {
        local_120 = FUN_00460e90();
        FUN_00485810(0,local_10c,(char *)0xff,unaff_EDI);
        iVar7 = __strcmpi(s_IMAGELIST_004bfe0c,(char *)local_10c);
        if (iVar7 == 0) {
          FUN_00461660(this,param_2,iVar4);
        }
        else {
          FUN_0040b210(local_130,'\0');
          uVar8 = 0xffffffff;
          pbVar11 = local_10c;
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            bVar1 = *pbVar11;
            pbVar11 = pbVar11 + 1;
          } while (bVar1 != 0);
          uVar8 = ~uVar8 - 1;
          uVar6 = FUN_0040b320(local_130,uVar8,'\x01');
          if ((char)uVar6 != '\0') {
            pbVar11 = local_10c;
            pbVar12 = local_12c;
            for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pbVar12 = *(undefined4 *)pbVar11;
              pbVar11 = pbVar11 + 4;
              pbVar12 = pbVar12 + 4;
            }
            for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pbVar12 = *pbVar11;
              pbVar11 = pbVar11 + 1;
              pbVar12 = pbVar12 + 1;
            }
            local_12c[uVar8] = 0;
            local_128 = uVar8;
          }
          local_4 = 0;
          uVar6 = FUN_00460ef0((int)local_130);
          local_4 = 0xffffffff;
          FUN_0040b210(local_130,'\x01');
          if ((char)uVar6 == '\0') {
            FUN_00483730((byte *)s__s__d____Requester__s__item__s_h_004bfe4c);
          }
          else {
            uVar8 = 0xffffffff;
            pbVar11 = local_10c;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              bVar1 = *pbVar11;
              pbVar11 = pbVar11 + 1;
            } while (bVar1 != 0);
            local_118 = 0;
            local_114 = 0;
            local_110 = 0;
            local_11c[0] = (char)uVar6;
            FUN_0040b260(local_11c,(undefined4 *)local_10c,~uVar8 - 1);
            local_4 = 1;
            FUN_00461930(param_2,local_11c,iVar4);
            if (local_118 != 0) {
              cVar2 = *(char *)(local_118 + -1);
              if ((cVar2 == '\0') || (cVar2 == -1)) {
                FUN_0048f970((char *)(local_118 + -1));
              }
              else {
                *(char *)(local_118 + -1) = cVar2 + -1;
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = pcStack_8;
  return;
}


