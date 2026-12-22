
/* ==== FUN_0042fbe0 @ 0042fbe0 ==== 
 * signature: int __stdcall FUN_0042fbe0(void)
 * body: 0042fbe0-0042fbfc
 */

int FUN_0042fbe0(void)

{
  int iVar1;
  
  if (DAT_00482fd0 < DAT_00482fcc) {
    iVar1 = DAT_00482fd0;
    DAT_00482fd0 = DAT_00482fd0 + 1;
    return iVar1;
  }
  return -1;
}


