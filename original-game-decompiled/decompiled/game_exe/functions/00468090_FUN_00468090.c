
/* ==== FUN_00468090 @ 00468090 ==== 
 * signature: int __stdcall FUN_00468090(void)
 * body: 00468090-004680ac
 */

int FUN_00468090(void)

{
  int iVar1;
  
  if (DAT_0050b0f4 < DAT_0050b0f0) {
    iVar1 = DAT_0050b0f4;
    DAT_0050b0f4 = DAT_0050b0f4 + 1;
    return iVar1;
  }
  return -1;
}


