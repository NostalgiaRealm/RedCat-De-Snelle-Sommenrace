
/* ==== FUN_0045e370 @ 0045e370 ==== 
 * signature: undefined __fastcall FUN_0045e370(undefined4 param_1)
 * body: 0045e370-0045e4eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045e370(undefined4 param_1)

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
  DAT_005093f8 = local_1;
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004beba4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  DAT_005093fc = 0;
  DAT_00509400 = 0;
  _DAT_00509404 = 0;
  FUN_0040b260(&DAT_005093f8,(undefined4 *)&DAT_004beba4,~uVar3 - 1);
  DAT_00509408 = local_1;
  uVar3 = 0xffffffff;
  DAT_0050940c = 0;
  pcVar6 = &DAT_004bebac;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  DAT_00509410 = 0;
  _DAT_00509414 = 0;
  FUN_0040b260(&DAT_00509408,(undefined4 *)&DAT_004bebac,~uVar3 - 1);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004bebb4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  DAT_00509418 = local_1;
  _DAT_0050941c = 0;
  _DAT_00509420 = 0;
  _DAT_00509424 = 0;
  FUN_0040b260(&DAT_00509418,(undefined4 *)&DAT_004bebb4,~uVar3 - 1);
  DAT_00509428 = local_1;
  FUN_0040b210(&DAT_00509428,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_004bebbc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_00509428,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_004bebbc;
    puVar7 = DAT_0050942c;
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
    _DAT_00509430 = uVar3;
    *(undefined1 *)((int)DAT_0050942c + uVar3) = 0;
  }
  DAT_00509438 = local_1;
  FUN_0040b210(&DAT_00509438,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&DAT_004bebc4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(&DAT_00509438,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = &DAT_004bebc4;
    puVar7 = DAT_0050943c;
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
    _DAT_00509440 = uVar3;
    *(undefined1 *)((int)DAT_0050943c + uVar3) = 0;
  }
  return;
}


