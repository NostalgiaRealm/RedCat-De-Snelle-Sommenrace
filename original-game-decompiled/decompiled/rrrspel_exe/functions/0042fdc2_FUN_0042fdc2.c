
/* ==== FUN_0042fdc2 @ 0042fdc2 ==== 
 * signature: undefined __stdcall FUN_0042fdc2(void)
 * body: 0042fdc2-0042fe0a
 */

void FUN_0042fdc2(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_004277e0(unaff_retaddr);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004ddd54 == 0) {
      DAT_004ddd54 = 1;
      FUN_004276a0(5,1000);
      return;
    }
    DAT_004ddd54 = 0;
    FUN_004276a0(5,500);
  }
  return;
}


