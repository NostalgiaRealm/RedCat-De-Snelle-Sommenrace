
/* ==== FUN_0045e1b0 @ 0045e1b0 ==== 
 * signature: undefined __fastcall FUN_0045e1b0(undefined4 param_1)
 * body: 0045e1b0-0045e32b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045e1b0(undefined4 param_1)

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
  DAT_005093a0 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004beb7c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  DAT_005093a4 = 0;
  DAT_005093a8 = 0;
  _DAT_005093ac = 0;
  FUN_0040b260(&DAT_005093a0,(undefined4 *)&DAT_004beb7c,~uVar3 - 1);
  DAT_005093b0 = local_1;
  uVar3 = 0xffffffff;
  DAT_005093b4 = 0;
  pcVar6 = &DAT_004beb84;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  DAT_005093b8 = 0;
  _DAT_005093bc = 0;
  FUN_0040b260(&DAT_005093b0,(undefined4 *)&DAT_004beb84,~uVar3 - 1);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004beb8c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  DAT_005093c0 = local_1;
  _DAT_005093c4 = 0;
  _DAT_005093c8 = 0;
  _DAT_005093cc = 0;
  FUN_0040b260(&DAT_005093c0,(undefined4 *)&DAT_004beb8c,~uVar3 - 1);
  DAT_005093d0 = local_1;
  FUN_0040b210(&DAT_005093d0,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_004beb94;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_005093d0,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_004beb94;
    puVar7 = DAT_005093d4;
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
    _DAT_005093d8 = uVar3;
    *(undefined1 *)((int)DAT_005093d4 + uVar3) = 0;
  }
  DAT_005093e0 = local_1;
  FUN_0040b210(&DAT_005093e0,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_004beb9c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_005093e0,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_004beb9c;
    puVar7 = DAT_005093e4;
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
    _DAT_005093e8 = uVar3;
    *(undefined1 *)((int)DAT_005093e4 + uVar3) = 0;
  }
  return;
}


