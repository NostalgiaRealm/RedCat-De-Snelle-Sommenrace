
/* ==== FUN_00421e90 @ 00421e90 ==== 
 * signature: undefined __fastcall FUN_00421e90(undefined4 param_1)
 * body: 00421e90-00421fd0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00421e90(undefined4 param_1)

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
  DAT_004777a8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_00467654;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004777ac = (undefined4 *)0x0;
  _DAT_004777b0 = 0;
  _DAT_004777b4 = 0;
  uVar2 = FUN_00401de0(&DAT_004777a8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_00467654;
    puVar7 = DAT_004777ac;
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
    _DAT_004777b0 = uVar3;
    *(undefined1 *)((int)DAT_004777ac + uVar3) = 0;
  }
  DAT_004777b8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_00467644;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004777bc = (undefined4 *)0x0;
  _DAT_004777c0 = 0;
  _DAT_004777c4 = 0;
  uVar2 = FUN_00401de0(&DAT_004777b8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_00467644;
    puVar7 = DAT_004777bc;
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
    _DAT_004777c0 = uVar3;
    *(undefined1 *)((int)DAT_004777bc + uVar3) = 0;
  }
  DAT_004777c8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_00467634;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004777cc = (undefined4 *)0x0;
  _DAT_004777d0 = 0;
  _DAT_004777d4 = 0;
  uVar2 = FUN_00401de0(&DAT_004777c8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&DAT_00467634;
    puVar7 = DAT_004777cc;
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
    _DAT_004777d0 = uVar3;
    *(undefined1 *)((int)DAT_004777cc + uVar3) = 0;
  }
  return;
}


