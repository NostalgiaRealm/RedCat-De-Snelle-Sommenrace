
/* ==== FUN_0046ca20 @ 0046ca20 ==== 
 * signature: int __stdcall FUN_0046ca20(void)
 * body: 0046ca20-0046ca3c
 */

int FUN_0046ca20(void)

{
  int iVar1;
  
  if (DAT_00512a6c < DAT_00512a68) {
    iVar1 = DAT_00512a6c;
    DAT_00512a6c = DAT_00512a6c + 1;
    return iVar1;
  }
  return -1;
}


