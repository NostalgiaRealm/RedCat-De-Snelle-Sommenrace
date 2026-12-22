
/* ==== FUN_00439ab0 @ 00439ab0 ==== 
 * signature: uint __stdcall FUN_00439ab0(void)
 * body: 00439ab0-00439b11
 */

uint FUN_00439ab0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = DAT_0050ab1c;
  if (0 < DAT_0050ab20) {
    do {
      if ((*(int *)(DAT_0050b428 + 0xec + *piVar2 * 0x984) == 0xd) ||
         (*(int *)(DAT_0050b428 + *piVar2 * 0x984 + 0xf0) == 0xd)) {
        uVar1 = FUN_00468310(iVar3 - 1);
        return uVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < DAT_0050ab20);
  }
  return 0;
}


