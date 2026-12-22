
/* ==== FUN_00403c4c @ 00403c4c ==== 
 * signature: undefined __stdcall FUN_00403c4c(void)
 * body: 00403c4c-00403d04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403c4c(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_004093ac == 0) {
    FUN_00404ef9();
  }
  iVar5 = 0;
  for (puVar6 = DAT_00407ec8; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_00407ea4 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_00407ec8;
  puVar6 = DAT_00407ec8;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00404f60((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004019d6(DAT_00407ec8);
  DAT_00407ec8 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_004093a8 = 1;
  return;
}


