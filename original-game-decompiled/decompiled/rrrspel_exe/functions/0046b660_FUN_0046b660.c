
/* ==== FUN_0046b660 @ 0046b660 ==== 
 * signature: int __cdecl FUN_0046b660(char * param_1)
 * body: 0046b660-0046b6b4
 */

int __cdecl FUN_0046b660(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  iVar2 = 0;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = iVar2 + *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) +
                                       (uint)(byte)param_1[iVar5] * 0xc) + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
    if (0 < iVar4) {
      iVar2 = iVar2 + (~uVar3 - 2) * *(int *)(DAT_005129b0 + 0x88);
    }
  }
  return iVar2;
}


