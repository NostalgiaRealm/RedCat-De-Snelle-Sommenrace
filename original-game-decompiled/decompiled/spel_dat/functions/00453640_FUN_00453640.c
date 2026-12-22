
/* ==== FUN_00453640 @ 00453640 ==== 
 * signature: undefined __fastcall FUN_00453640(int param_1)
 * body: 00453640-00453840
 */

void __fastcall FUN_00453640(int param_1)

{
  char cVar1;
  int iVar2;
  LPCSTR pCVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_ESI;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte bVar12;
  undefined1 local_a4 [4];
  undefined4 *local_a0;
  uint local_9c;
  undefined1 local_94 [4];
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84 [4];
  LPCSTR local_80;
  byte local_74 [52];
  char local_40 [52];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e13a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00453370();
  if (iVar2 != 2) {
    FUN_00485b00(param_1 + 0x1b0,0,0x100,unaff_ESI);
    bVar12 = (byte)unaff_ESI;
    FUN_004533f0(local_84,(undefined1 *)0x0,bVar12);
    local_4 = 0;
    FUN_00485460(s_RASER_INI_004bcdcc);
    pCVar3 = local_80;
    if (local_80 == (LPCSTR)0x0) {
      pCVar3 = &DAT_004a054c;
    }
    FUN_00485610(s_STOPPEN_004bcdd8,pCVar3,(LPSTR)local_74,0x31);
    pbVar11 = local_74;
    FUN_00485660(pbVar11,(uint *)&DAT_004bcde0);
    FUN_00485810(0,local_40,(char *)0x31,(size_t)pbVar11);
    FUN_0040b210(local_a4,'\0');
    uVar6 = 0xffffffff;
    pcVar9 = (char *)&DAT_004bcde4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar4 = FUN_0040b320(local_a4,uVar6,'\x01');
    if ((char)uVar4 != '\0') {
      puVar8 = &DAT_004bcde4;
      puVar10 = local_a0;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      *(undefined1 *)((int)local_a0 + uVar6) = 0;
      local_9c = uVar6;
    }
    local_4._0_1_ = 1;
    puVar5 = FUN_004546a0(local_94,local_40,(int)local_a4);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0042b7e0(local_84,puVar5,0,0xffffffff);
    if (local_90 != 0) {
      cVar1 = *(char *)(local_90 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_90 + -1));
      }
      else {
        *(char *)(local_90 + -1) = cVar1 + -1;
      }
    }
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_4 = local_4 & 0xffffff00;
    if (local_a0 != (undefined4 *)0x0) {
      cVar1 = *(char *)((int)local_a0 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)((int)local_a0 + -1));
      }
      else {
        *(char *)((int)local_a0 + -1) = cVar1 + -1;
      }
    }
    pCVar3 = local_80;
    if (local_80 == (LPCSTR)0x0) {
      pCVar3 = &DAT_004a054c;
    }
    FUN_00485ef0((LPCSTR)0x2,pCVar3,7,bVar12);
    if (local_80 != (LPCSTR)0x0) {
      cVar1 = local_80[-1];
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        local_80[-1] = cVar1 + -1;
        ExceptionList = local_c;
        return;
      }
      FUN_0048f970(local_80 + -1);
    }
  }
  ExceptionList = local_c;
  return;
}


