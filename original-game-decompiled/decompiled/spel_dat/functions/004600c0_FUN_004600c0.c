
/* ==== FUN_004600c0 @ 004600c0 ==== 
 * signature: undefined __fastcall FUN_004600c0(undefined4 param_1)
 * body: 004600c0-00460197
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004600c0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00509450 = local_1;
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_004bf2bc;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_00509454 = (undefined4 *)0x0;
  _DAT_00509458 = 0;
  DAT_0050945c = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0048f97b(), DAT_00509454 == (undefined4 *)0x0)) ||
      (cVar1 = *(char *)((int)DAT_00509454 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_0040b210(&DAT_00509450,'\x01');
      return;
    }
    if ((DAT_0050945c < 0x20) && (uVar2 <= DAT_0050945c)) goto LAB_0046016d;
    FUN_0040b210(&DAT_00509450,'\x01');
  }
  else if (uVar2 == 0) {
    *(char *)((int)DAT_00509454 + -1) = cVar1 + -1;
    FUN_0040b210(&DAT_00509450,'\0');
    return;
  }
  FUN_0040b440(uVar2);
LAB_0046016d:
  puVar4 = &DAT_004bf2bc;
  puVar6 = DAT_00509454;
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
  _DAT_00509458 = uVar2;
  *(undefined1 *)((int)DAT_00509454 + uVar2) = 0;
  return;
}


