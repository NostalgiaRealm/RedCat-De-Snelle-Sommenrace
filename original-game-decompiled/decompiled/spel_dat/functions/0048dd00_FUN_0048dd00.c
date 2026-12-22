
/* ==== FUN_0048dd00 @ 0048dd00 ==== 
 * signature: int __stdcall FUN_0048dd00(void)
 * body: 0048dd00-0048dd1c
 */

int FUN_0048dd00(void)

{
  int iVar1;
  
  if (DAT_005404ac < DAT_005404a8) {
    iVar1 = DAT_005404ac;
    DAT_005404ac = DAT_005404ac + 1;
    return iVar1;
  }
  return -1;
}


