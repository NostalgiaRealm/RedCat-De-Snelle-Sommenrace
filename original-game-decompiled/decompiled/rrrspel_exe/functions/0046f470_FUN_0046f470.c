
/* ==== FUN_0046f470 @ 0046f470 ==== 
 * signature: int __stdcall FUN_0046f470(void)
 * body: 0046f470-0046f48c
 */

int FUN_0046f470(void)

{
  int iVar1;
  
  if (DAT_00512cd0 < DAT_00512ccc) {
    iVar1 = DAT_00512cd0;
    DAT_00512cd0 = DAT_00512cd0 + 1;
    return iVar1;
  }
  return -1;
}


