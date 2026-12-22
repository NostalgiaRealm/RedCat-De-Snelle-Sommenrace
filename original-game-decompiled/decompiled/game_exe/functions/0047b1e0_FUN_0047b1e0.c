
/* ==== FUN_0047b1e0 @ 0047b1e0 ==== 
 * signature: int __stdcall FUN_0047b1e0(void)
 * body: 0047b1e0-0047b247
 */

int FUN_0047b1e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_005171a0) {
    do {
      piVar1 = *(int **)(DAT_00516184 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_0046d630(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_0046f130(*(undefined **)(DAT_00516184 + iVar3 * 4));
          *(undefined4 *)(DAT_00516184 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_005171a0);
  }
  return iVar4;
}


