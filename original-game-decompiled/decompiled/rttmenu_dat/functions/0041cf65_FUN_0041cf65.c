
/* ==== FUN_0041cf65 @ 0041cf65 ==== 
 * signature: uint __stdcall FUN_0041cf65(void)
 * body: 0041cf65-0041cfac
 */

uint FUN_0041cf65(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  
  pcVar2 = (char *)FUN_0041be79();
  FUN_0041bf59(pcVar2);
  puVar3 = FUN_00419bff();
  cVar1 = FUN_0041a165((int)puVar3);
  if (cVar1 == '\0') {
    uVar5 = 1;
    puVar3 = FUN_00419bff();
    uVar4 = FUN_0041a14f(puVar3,uVar5);
  }
  else {
    uVar5 = 0;
    puVar3 = FUN_00419bff();
    uVar4 = FUN_0041a14f(puVar3,uVar5);
  }
  return uVar4 & 0xffffff00;
}


