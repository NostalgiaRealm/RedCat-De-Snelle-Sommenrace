
/* ==== FUN_00466cb6 @ 00466cb6 ==== 
 * signature: int __stdcall FUN_00466cb6(void)
 * body: 00466cb6-00466cb7
 */

int FUN_00466cb6(void)

{
  char cVar1;
  int iVar2;
  char extraout_CL;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *unaff_ESI;
  char *pcVar6;
  char *unaff_retaddr;
  
  func_0x7d00466b();
  *unaff_ESI = *unaff_ESI + extraout_CL;
  uVar3 = 0xffffffff;
  iVar2 = 0;
  pcVar6 = unaff_retaddr;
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
      iVar2 = iVar2 + *(int *)(*(int *)(*(int *)(DAT_0050b038 + 0x68) +
                                       (uint)(byte)unaff_retaddr[iVar5] * 0xc) + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
    if (0 < iVar4) {
      iVar2 = iVar2 + (~uVar3 - 2) * *(int *)(DAT_0050b038 + 0x88);
    }
  }
  return iVar2;
}


