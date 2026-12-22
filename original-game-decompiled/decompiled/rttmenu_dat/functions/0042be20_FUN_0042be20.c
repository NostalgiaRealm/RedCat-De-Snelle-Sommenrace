
/* ==== FUN_0042be20 @ 0042be20 ==== 
 * signature: undefined __cdecl FUN_0042be20(char * param_1)
 * body: 0042be20-0042be79
 */

void __cdecl FUN_0042be20(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - 1 < 0x12d) goto LAB_0042be5a;
  }
  FUN_00423d00((byte *)s__set_ini_filename___s__d____file_00466a30);
LAB_0042be5a:
  _strncpy((char *)&DAT_004784c8,param_1,299);
  DAT_004785f4 = 1;
  return;
}


