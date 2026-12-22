
/* ==== FUN_0042fcd0 @ 0042fcd0 ==== 
 * signature: undefined __stdcall FUN_0042fcd0(void)
 * body: 0042fcd0-0042fcd0
 */

void FUN_0042fcd0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_004277e0(1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_00495b74 == 0) {
      FUN_004276a0(1,5000);
      DAT_00495b74 = 3;
    }
    else {
      if (DAT_00495b74 == 2) {
        FUN_004276a0(1,5000);
        DAT_00495b74 = 0;
        return;
      }
      if (DAT_00495b74 == 3) {
        FUN_004276a0(1,500);
        DAT_00495b74 = 2;
        return;
      }
    }
  }
  return;
}


