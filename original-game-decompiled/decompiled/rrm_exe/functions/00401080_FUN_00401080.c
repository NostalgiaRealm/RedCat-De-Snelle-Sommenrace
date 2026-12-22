
/* ==== FUN_00401080 @ 00401080 ==== 
 * signature: undefined __stdcall FUN_00401080(void)
 * body: 00401080-00401192
 */

void FUN_00401080(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 local_41c [4];
  char *local_418;
  uint local_414;
  undefined4 local_410;
  CHAR local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00457c0b;
  local_c = ExceptionList;
  local_418 = (char *)0x0;
  local_414 = 0;
  local_410 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00429520((uint *)"rrm.ini");
  FUN_004296d4("DataBase","Interface",local_40c,0x400);
  uVar4 = 0xffffffff;
  pcVar3 = local_40c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00401de0(local_41c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar3 = local_40c;
    pcVar6 = local_418;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_418[uVar4] = '\0';
    local_414 = uVar4;
  }
  FUN_004262e6((byte *)(s_RRM__DATABASE_NAME____s__0046317e + 2));
  pcVar3 = local_418;
  if (local_418 == (char *)0x0) {
    pcVar3 = "";
  }
  FUN_00425690(pcVar3);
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


