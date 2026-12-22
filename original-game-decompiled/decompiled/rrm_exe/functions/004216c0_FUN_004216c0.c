
/* ==== FUN_004216c0 @ 004216c0 ==== 
 * signature: undefined __fastcall FUN_004216c0(undefined4 param_1)
 * body: 004216c0-00421800
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004216c0(undefined4 param_1)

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
  DAT_004775d8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_0046757c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004775dc = (undefined4 *)0x0;
  _DAT_004775e0 = 0;
  _DAT_004775e4 = 0;
  uVar2 = FUN_00401de0(&DAT_004775d8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_0046757c;
    puVar7 = DAT_004775dc;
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
    _DAT_004775e0 = uVar3;
    *(undefined1 *)((int)DAT_004775dc + uVar3) = 0;
  }
  DAT_004775e8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_0046756c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004775ec = (undefined4 *)0x0;
  _DAT_004775f0 = 0;
  _DAT_004775f4 = 0;
  uVar2 = FUN_00401de0(&DAT_004775e8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_0046756c;
    puVar7 = DAT_004775ec;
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
    _DAT_004775f0 = uVar3;
    *(undefined1 *)((int)DAT_004775ec + uVar3) = 0;
  }
  DAT_004775f8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_0046755c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004775fc = (undefined4 *)0x0;
  _DAT_00477600 = 0;
  _DAT_00477604 = 0;
  uVar2 = FUN_00401de0(&DAT_004775f8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_0046755c;
    puVar7 = DAT_004775fc;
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
    _DAT_00477600 = uVar3;
    *(undefined1 *)((int)DAT_004775fc + uVar3) = 0;
  }
  return;
}


