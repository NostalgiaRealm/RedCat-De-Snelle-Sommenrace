
/* ==== FUN_00431270 @ 00431270 ==== 
 * signature: undefined4 __stdcall FUN_00431270(void)
 * body: 00431270-004312bc
 */

undefined4 FUN_00431270(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_004dde98) {
    piVar2 = &DAT_004dde08;
    do {
      if ((*piVar2 + -1 <= DAT_004dd33c) && (DAT_004dd33c <= *piVar2 + 1)) {
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < DAT_004dde98);
  }
  (&DAT_004dde08)[DAT_004dde98] = DAT_004dd33c;
  DAT_004dde98 = DAT_004dde98 + 1;
  return 1;
}


