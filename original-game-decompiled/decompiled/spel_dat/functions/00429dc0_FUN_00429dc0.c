
/* ==== FUN_00429dc0 @ 00429dc0 ==== 
 * signature: undefined __stdcall FUN_00429dc0(void)
 * body: 00429dc0-00429ddc
 */

void FUN_00429dc0(void)

{
  int iVar1;
  
  if (DAT_005001c6 != 0) {
    iVar1 = FUN_00429cf0();
    if (iVar1 != 0) {
      FUN_00429890();
      return;
    }
    DAT_00500236 = 0;
  }
  return;
}


