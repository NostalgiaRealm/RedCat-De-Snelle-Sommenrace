
/* ==== FUN_0047fbe0 @ 0047fbe0 ==== 
 * signature: int __stdcall FUN_0047fbe0(void)
 * body: 0047fbe0-0047fc47
 */

int FUN_0047fbe0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_0051eb00) {
    do {
      piVar1 = *(int **)(DAT_0051daf8 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_00471fa0(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_00473e50(*(undefined **)(DAT_0051daf8 + iVar3 * 4));
          *(undefined4 *)(DAT_0051daf8 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0051eb00);
  }
  return iVar4;
}


