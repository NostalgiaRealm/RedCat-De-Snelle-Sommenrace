
/* ==== FUN_004256e0 @ 004256e0 ==== 
 * signature: int __stdcall FUN_004256e0(void)
 * body: 004256e0-0042570e
 */

int FUN_004256e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00425520(iVar2);
    if (*(int *)(&DAT_004f2228 + iVar1 * 0x134) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  return -1;
}


