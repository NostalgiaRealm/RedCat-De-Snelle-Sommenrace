
/* ==== FUN_10011137 @ 10011137 ==== 
 * signature: undefined __stdcall FUN_10011137(void)
 * body: 10011137-100111ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011137(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_10030ac8 == 0) {
    FUN_1000f367();
  }
  iVar5 = 0;
  for (puVar6 = DAT_1002f5dc; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_1002f63c = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_1002f5dc;
  puVar6 = DAT_1002f5dc;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_10011bd0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_1000ea83(DAT_1002f5dc);
  DAT_1002f5dc = (uint *)0x0;
  *puVar3 = 0;
  _DAT_10030ac4 = 1;
  return;
}


