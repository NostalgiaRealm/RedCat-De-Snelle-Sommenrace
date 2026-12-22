
/* ==== FUN_004384c0 @ 004384c0 ==== 
 * signature: undefined __stdcall FUN_004384c0(void)
 * body: 004384c0-0043850a
 */

void FUN_004384c0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_00427da0(7);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_00500974 == 0) {
      DAT_00500974 = 1;
      FUN_00427c70(7,1000,unaff_retaddr);
      return;
    }
    DAT_00500974 = 0;
    FUN_00427c70(7,500,unaff_retaddr);
  }
  return;
}


