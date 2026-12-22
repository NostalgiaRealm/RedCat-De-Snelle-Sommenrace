
/* ==== FUN_004451ba @ 004451ba ==== 
 * signature: undefined __stdcall FUN_004451ba(void)
 * body: 004451ba-00445272
 */

void FUN_004451ba(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_00484a10 == 0) {
    FUN_004434a3();
  }
  iVar5 = 0;
  for (puVar6 = DAT_004833f0; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_004833b0 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_004833f0;
  puVar6 = DAT_004833f0;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_0043f300((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_00440b62(DAT_004833f0);
  DAT_004833f0 = (uint *)0x0;
  *puVar3 = 0;
  DAT_00484a0c = 1;
  return;
}


