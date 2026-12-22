
/* ==== FUN_0042fcd2 @ 0042fcd2 ==== 
 * signature: undefined __stdcall FUN_0042fcd2(void)
 * body: 0042fcd2-0042fd3d
 */

void FUN_0042fcd2(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_004277e0(unaff_retaddr);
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


