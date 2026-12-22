
/* ==== FUN_004190ec @ 004190ec ==== 
 * signature: uint __stdcall FUN_004190ec(void)
 * body: 004190ec-0041911a
 */

uint FUN_004190ec(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined *this;
  uint uVar3;
  undefined4 uVar4;
  
  pcVar1 = (char *)FUN_0041be79();
  FUN_0041bf59(pcVar1);
  puVar2 = FUN_00419bff();
  FUN_0041a08a((int)puVar2);
  uVar4 = 0;
  this = FUN_00412917();
  uVar3 = FUN_0041295a(this,uVar4);
  return uVar3 & 0xffffff00;
}


