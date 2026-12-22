
/* ==== FUN_00439cd0 @ 00439cd0 ==== 
 * signature: undefined4 __stdcall FUN_00439cd0(void)
 * body: 00439cd0-00439d1c
 */

undefined4 FUN_00439cd0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_00500ab0) {
    piVar2 = &DAT_00500a20;
    do {
      if ((*piVar2 + -1 <= DAT_005005cc) && (DAT_005005cc <= *piVar2 + 1)) {
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < DAT_00500ab0);
  }
  (&DAT_00500a20)[DAT_00500ab0] = DAT_005005cc;
  DAT_00500ab0 = DAT_00500ab0 + 1;
  return 1;
}


