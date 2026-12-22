
/* ==== FUN_00453880 @ 00453880 ==== 
 * signature: undefined4 __fastcall FUN_00453880(void * param_1)
 * body: 00453880-0045398e
 */

undefined4 __fastcall FUN_00453880(void *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e14c;
  pvStack_c = ExceptionList;
  uVar4 = 0xffffffff;
  pcVar3 = s_RASER_INI_004bcdec;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  uVar2 = FUN_0040b320(local_1c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar3 = s_RASER_INI_004bcdec;
    pcVar7 = local_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_18[uVar4] = '\0';
    local_14 = uVar4;
  }
  puVar6 = (undefined1 *)0x0;
  local_4 = 0;
  pcVar3 = local_18;
  if (local_18 == (char *)0x0) {
    pcVar3 = &DAT_004a054c;
  }
  FUN_00485460(pcVar3);
  FUN_00453640((int)param_1);
  do {
    uVar4 = FUN_00453e10(param_1,puVar6);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00483730((byte *)s__s__d____PerformLoad__d__failed_004bce34);
    }
    puVar6 = puVar6 + 1;
  } while ((int)puVar6 < 0xc);
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_18[-1] = cVar1 + -1;
      ExceptionList = pvStack_c;
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
    uVar4 = FUN_0048f970(local_18 + -1);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)(uVar4 >> 8),1);
}


