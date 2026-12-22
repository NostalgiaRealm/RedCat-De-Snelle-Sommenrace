
/* ==== FUN_00452fe9 @ 00452fe9 ==== 
 * signature: undefined __stdcall FUN_00452fe9(void)
 * body: 00452fe9-004530a1
 */

void FUN_00452fe9(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0047ed68 == 0) {
    FUN_00452926();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0047d734; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0047d710 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0047d734;
  puVar6 = DAT_0047d734;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_0044efc0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_0044e58a(DAT_0047d734);
  DAT_0047d734 = (uint *)0x0;
  *puVar3 = 0;
  DAT_0047ed64 = 1;
  return;
}


