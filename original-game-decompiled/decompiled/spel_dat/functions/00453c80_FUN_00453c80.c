
/* ==== FUN_00453c80 @ 00453c80 ==== 
 * signature: undefined4 __thiscall FUN_00453c80(void * this, LPCSTR param_1, int param_2)
 * body: 00453c80-00453e07
 */

undefined4 __thiscall FUN_00453c80(void *this,LPCSTR param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  LPCSTR pCVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte unaff_DI;
  char *pcVar9;
  undefined1 local_2c [4];
  LPCSTR local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00453370();
  pcVar4 = (&PTR_DAT_004bcbb0)[iVar2];
  local_1c[0] = param_1._0_1_;
  FUN_0040b210(local_1c,'\0');
  uVar6 = 0xffffffff;
  pcVar9 = pcVar4;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_0040b320(local_1c,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar9 = local_18;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_18[uVar6] = '\0';
    local_14 = uVar6;
  }
  local_4 = 0;
  puVar8 = (undefined1 *)((param_2 + 0xf) * 0x10 + (int)this);
  local_2c[0] = *puVar8;
  FUN_0040b210(local_2c,'\0');
  FUN_0042b7e0(local_2c,puVar8,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,1);
  pcVar4 = local_18;
  if (local_18 == (char *)0x0) {
    pcVar4 = &DAT_004a054c;
  }
  iVar2 = __strcmpi(pcVar4,&DAT_004bcf30);
  if (iVar2 == 0) {
    pCVar5 = local_28;
    if (local_28 == (LPCSTR)0x0) {
      pCVar5 = &DAT_004a054c;
    }
    uVar3 = FUN_00455d80((int)param_1,pCVar5);
  }
  else {
    pCVar5 = local_28;
    if (local_28 == (LPCSTR)0x0) {
      pCVar5 = &DAT_004a054c;
    }
    uVar3 = FUN_00485ef0(param_1,pCVar5,0x19,unaff_DI);
  }
  if (local_28 != (LPCSTR)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      uVar3 = FUN_0048f970(local_28 + -1);
    }
    else {
      uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar1 + -1);
      local_28[-1] = cVar1 + -1;
    }
  }
  local_28 = (LPCSTR)0x0;
  local_24 = 0;
  local_20 = 0;
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_18[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_0048f970(local_18 + -1);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


