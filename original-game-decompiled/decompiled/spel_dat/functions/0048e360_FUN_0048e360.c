
/* ==== FUN_0048e360 @ 0048e360 ==== 
 * signature: undefined4 __stdcall FUN_0048e360(void)
 * body: 0048e360-0048e3a2
 */

undefined4 FUN_0048e360(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_005404b4 != 0) {
    iVar1 = 0;
    if (0 < DAT_0054048c) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + 0x30 + DAT_00540498) != 0) {
          FUN_0048e250(iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x44;
      } while (iVar1 < DAT_0054048c);
    }
    return 0;
  }
  return 0;
}


