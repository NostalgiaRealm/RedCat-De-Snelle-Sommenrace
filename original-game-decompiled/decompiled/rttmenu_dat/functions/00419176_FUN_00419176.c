
/* ==== FUN_00419176 @ 00419176 ==== 
 * signature: uint __stdcall FUN_00419176(void)
 * body: 00419176-004191af
 */

uint FUN_00419176(void)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  
  puVar2 = FUN_00419bff();
  bVar1 = FUN_0041ad55((int)puVar2);
  uVar4 = (uint)bVar1;
  if (uVar4 == 0) {
    pcVar3 = (char *)FUN_0041be79();
    FUN_0041bf59(pcVar3);
    puVar2 = FUN_00419bff();
    uVar4 = FUN_0041a18b((int)puVar2);
  }
  return uVar4 & 0xffffff00;
}


