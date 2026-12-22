
/* ==== FUN_00405c23 @ 00405c23 ==== 
 * signature: int __stdcall FUN_00405c23(void)
 * body: 00405c23-00405c4d
 */

int FUN_00405c23(void)

{
  int iVar1;
  
  if (DAT_0043d3fc < DAT_0043d3f8) {
    iVar1 = DAT_0043d3fc;
    DAT_0043d3fc = DAT_0043d3fc + 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


