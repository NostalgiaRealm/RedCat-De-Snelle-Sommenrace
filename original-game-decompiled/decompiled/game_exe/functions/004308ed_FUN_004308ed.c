
/* ==== FUN_004308ed @ 004308ed ==== 
 * signature: undefined4 __stdcall FUN_004308ed(void)
 * body: 004308ed-004308ef
 */

undefined4 FUN_004308ed(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_004d6760) {
    piVar2 = &DAT_004d66d0;
    do {
      if ((*piVar2 + -1 <= DAT_004d5c04) && (DAT_004d5c04 <= *piVar2 + 1)) {
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < DAT_004d6760);
  }
  (&DAT_004d66d0)[DAT_004d6760] = DAT_004d5c04;
  DAT_004d6760 = DAT_004d6760 + 1;
  return 1;
}


