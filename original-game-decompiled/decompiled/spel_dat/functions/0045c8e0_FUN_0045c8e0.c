
/* ==== FUN_0045c8e0 @ 0045c8e0 ==== 
 * signature: undefined __fastcall FUN_0045c8e0(undefined4 param_1)
 * body: 0045c8e0-0045ca20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045c8e0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00509318 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_004be96c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0050931c = (undefined4 *)0x0;
  _DAT_00509320 = 0;
  _DAT_00509324 = 0;
  uVar2 = FUN_0040b320(&DAT_00509318,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_004be96c;
    puVar7 = DAT_0050931c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    _DAT_00509320 = uVar3;
    *(undefined1 *)((int)DAT_0050931c + uVar3) = 0;
  }
  DAT_00509328 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004be978;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0050932c = (undefined4 *)0x0;
  _DAT_00509330 = 0;
  _DAT_00509334 = 0;
  uVar2 = FUN_0040b320(&DAT_00509328,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_004be978;
    puVar7 = DAT_0050932c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    _DAT_00509330 = uVar3;
    *(undefined1 *)((int)DAT_0050932c + uVar3) = 0;
  }
  DAT_00509338 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004be984;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0050933c = (undefined4 *)0x0;
  _DAT_00509340 = 0;
  _DAT_00509344 = 0;
  uVar2 = FUN_0040b320(&DAT_00509338,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_004be984;
    puVar7 = DAT_0050933c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    _DAT_00509340 = uVar3;
    *(undefined1 *)((int)DAT_0050933c + uVar3) = 0;
  }
  return;
}


