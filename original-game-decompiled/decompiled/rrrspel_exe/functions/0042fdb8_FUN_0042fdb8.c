
/* ==== FUN_0042fdb8 @ 0042fdb8 ==== 
 * signature: undefined __stdcall FUN_0042fdb8(void)
 * body: 0042fdb8-0042fdbf
 */

void FUN_0042fdb8(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_004277e0(5);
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


