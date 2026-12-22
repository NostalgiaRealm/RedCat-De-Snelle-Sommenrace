
/* ==== FUN_00421b70 @ 00421b70 ==== 
 * signature: undefined __fastcall FUN_00421b70(undefined4 param_1)
 * body: 00421b70-00421cb0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00421b70(undefined4 param_1)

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
  DAT_00477608 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_004675f8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047760c = (undefined4 *)0x0;
  _DAT_00477610 = 0;
  _DAT_00477614 = 0;
  uVar2 = FUN_00401de0(&DAT_00477608,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_004675f8;
    puVar7 = DAT_0047760c;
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
    _DAT_00477610 = uVar3;
    *(undefined1 *)((int)DAT_0047760c + uVar3) = 0;
  }
  DAT_00477618 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004675ec;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047761c = (undefined4 *)0x0;
  _DAT_00477620 = 0;
  _DAT_00477624 = 0;
  uVar2 = FUN_00401de0(&DAT_00477618,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_004675ec;
    puVar7 = DAT_0047761c;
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
    _DAT_00477620 = uVar3;
    *(undefined1 *)((int)DAT_0047761c + uVar3) = 0;
  }
  DAT_00477628 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004675e0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047762c = (undefined4 *)0x0;
  _DAT_00477630 = 0;
  _DAT_00477634 = 0;
  uVar2 = FUN_00401de0(&DAT_00477628,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_004675e0;
    puVar7 = DAT_0047762c;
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
    _DAT_00477630 = uVar3;
    *(undefined1 *)((int)DAT_0047762c + uVar3) = 0;
  }
  return;
}


