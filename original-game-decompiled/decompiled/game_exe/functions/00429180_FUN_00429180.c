
/* ==== FUN_00429180 @ 00429180 ==== 
 * signature: undefined __stdcall FUN_00429180(void)
 * body: 00429180-0042919c
 */

void FUN_00429180(void)

{
  int iVar1;
  
  if (DAT_004d580c != 0) {
    iVar1 = FUN_004290a0();
    if (iVar1 != 0) {
      FUN_00428c40();
      return;
    }
    DAT_004d587c = 0;
  }
  return;
}


