
/* ==== FUN_004219e0 @ 004219e0 ==== 
 * signature: undefined __fastcall FUN_004219e0(undefined4 param_1)
 * body: 004219e0-00421b20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004219e0(undefined4 param_1)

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
  DAT_004774c8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_004675d4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004774cc = (undefined4 *)0x0;
  _DAT_004774d0 = 0;
  _DAT_004774d4 = 0;
  uVar2 = FUN_00401de0(&DAT_004774c8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_004675d4;
    puVar7 = DAT_004774cc;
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
    _DAT_004774d0 = uVar3;
    *(undefined1 *)((int)DAT_004774cc + uVar3) = 0;
  }
  DAT_004774d8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004675c8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004774dc = (undefined4 *)0x0;
  _DAT_004774e0 = 0;
  _DAT_004774e4 = 0;
  uVar2 = FUN_00401de0(&DAT_004774d8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_004675c8;
    puVar7 = DAT_004774dc;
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
    _DAT_004774e0 = uVar3;
    *(undefined1 *)((int)DAT_004774dc + uVar3) = 0;
  }
  DAT_004774e8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004675bc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004774ec = (undefined4 *)0x0;
  _DAT_004774f0 = 0;
  _DAT_004774f4 = 0;
  uVar2 = FUN_00401de0(&DAT_004774e8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_004675bc;
    puVar7 = DAT_004774ec;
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
    _DAT_004774f0 = uVar3;
    *(undefined1 *)((int)DAT_004774ec + uVar3) = 0;
  }
  return;
}


