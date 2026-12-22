
/* ==== FUN_0042feed @ 0042feed ==== 
 * signature: undefined __stdcall FUN_0042feed(void)
 * body: 0042feed-0042feef
 */

void FUN_0042feed(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_004277e0(7);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004ddd58 == 0) {
      DAT_004ddd58 = 1;
      FUN_004276a0(7,1000);
      return;
    }
    DAT_004ddd58 = 0;
    FUN_004276a0(7,500);
  }
  return;
}


