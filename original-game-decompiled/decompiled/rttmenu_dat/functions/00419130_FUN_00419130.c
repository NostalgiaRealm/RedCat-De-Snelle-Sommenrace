
/* ==== FUN_00419130 @ 00419130 ==== 
 * signature: uint __stdcall FUN_00419130(int param_1)
 * body: 00419130-00419175
 */

uint FUN_00419130(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  
  puVar2 = FUN_00419bff();
  cVar1 = FUN_0041a09c((int)puVar2);
  if (cVar1 != '\0') {
    pcVar3 = (char *)FUN_0041be79();
    FUN_0041bf59(pcVar3);
  }
  puVar2 = FUN_00419bff();
  FUN_0041a0ad(puVar2,param_1);
  piVar4 = FUN_00419bff();
  uVar5 = FUN_0041a6aa(piVar4);
  return uVar5 & 0xffffff00;
}


