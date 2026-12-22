
/* ==== FUN_00436011 @ 00436011 ==== 
 * signature: int __stdcall FUN_00436011(void)
 * body: 00436011-0043603b
 */

int FUN_00436011(void)

{
  int iVar1;
  
  if (DAT_0047cbd4 < DAT_0047cbd0) {
    iVar1 = DAT_0047cbd4;
    DAT_0047cbd4 = DAT_0047cbd4 + 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


