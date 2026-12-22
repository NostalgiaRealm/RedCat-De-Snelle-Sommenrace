
/* ==== FUN_00432540 @ 00432540 ==== 
 * signature: undefined __fastcall FUN_00432540(undefined4 param_1)
 * body: 00432540-00432746
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00432540(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00500688 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_004b3df8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _DAT_0050068c = 0;
  _DAT_00500690 = 0;
  _DAT_00500694 = 0;
  FUN_0040b260(&DAT_00500688,(undefined4 *)&DAT_004b3df8,~uVar3 - 1);
  DAT_00500698 = local_1;
  FUN_0040b210(&DAT_00500698,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STRAND2_004b3e00;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_00500698,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STRAND2_004b3e00;
    pcVar7 = DAT_0050069c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    _DAT_005006a0 = uVar3;
    DAT_0050069c[uVar3] = '\0';
  }
  DAT_005006a8 = local_1;
  FUN_0040b210(&DAT_005006a8,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STRAND1_004b3e08;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_005006a8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STRAND1_004b3e08;
    pcVar7 = DAT_005006ac;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    _DAT_005006b0 = uVar3;
    DAT_005006ac[uVar3] = '\0';
  }
  DAT_005006b8 = local_1;
  FUN_0040b210(&DAT_005006b8,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_BOSBEAT2_004b3e10;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_005006b8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_BOSBEAT2_004b3e10;
    pcVar7 = DAT_005006bc;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    _DAT_005006c0 = uVar3;
    DAT_005006bc[uVar3] = '\0';
  }
  DAT_005006c8 = local_1;
  FUN_0040b210(&DAT_005006c8,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = (char *)&DAT_004b3e1c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_005006c8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar6 = &DAT_004b3e1c;
    puVar8 = DAT_005006cc;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_0040b300(&DAT_005006c8,uVar3);
  }
  DAT_005006d8 = local_1;
  FUN_0040b210(&DAT_005006d8,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_004b3e24;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(&DAT_005006d8,(undefined4 *)&DAT_004b3e24,~uVar3 - 1);
  return;
}


