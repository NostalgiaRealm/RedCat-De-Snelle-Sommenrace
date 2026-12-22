
/* ==== FUN_004335f0 @ 004335f0 ==== 
 * signature: undefined __stdcall FUN_004335f0(void)
 * body: 004335f0-004336df
 */

void FUN_004335f0(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_5c [4];
  char *local_58;
  uint local_54;
  undefined4 local_50;
  char local_4c [64];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d8ce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0048fc95();
  FUN_0048fe9b(local_4c,0x40,(byte *)s_RAAK_d_004b42a8);
  uVar3 = 0xffffffff;
  pcVar5 = local_4c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  local_58 = (char *)0x0;
  local_54 = 0;
  local_50 = 0;
  uVar2 = FUN_0040b320(local_5c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = local_4c;
    pcVar6 = local_58;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_58[uVar3] = '\0';
    local_54 = uVar3;
  }
  local_4 = 0;
  FUN_00433b90((uint)local_5c);
  if (local_58 != (char *)0x0) {
    cVar1 = local_58[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_58[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970(local_58 + -1);
  }
  ExceptionList = local_c;
  return;
}


