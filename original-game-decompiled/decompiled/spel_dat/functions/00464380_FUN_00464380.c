
/* ==== FUN_00464380 @ 00464380 ==== 
 * signature: undefined __fastcall FUN_00464380(undefined4 param_1)
 * body: 00464380-00464457
 */

void __fastcall FUN_00464380(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_005094d0 = local_1;
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_004c05c4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_005094d4 = (undefined4 *)0x0;
  DAT_005094d8 = 0;
  DAT_005094dc = 0;
  if (0xfffffffd < uVar2) {
    FUN_0048f97b();
  }
  if (((DAT_005094d4 == (undefined4 *)0x0) ||
      (cVar1 = *(char *)((int)DAT_005094d4 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_0040b210(&DAT_005094d0,'\x01');
      return;
    }
    if ((DAT_005094dc < 0x20) && (uVar2 <= DAT_005094dc)) goto LAB_0046442d;
    FUN_0040b210(&DAT_005094d0,'\x01');
  }
  else if (uVar2 == 0) {
    *(char *)((int)DAT_005094d4 + -1) = cVar1 + -1;
    FUN_0040b210(&DAT_005094d0,'\0');
    return;
  }
  FUN_0040b440(uVar2);
LAB_0046442d:
  puVar4 = &DAT_004c05c4;
  puVar6 = DAT_005094d4;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  DAT_005094d8 = uVar2;
  *(undefined1 *)((int)DAT_005094d4 + uVar2) = 0;
  return;
}


