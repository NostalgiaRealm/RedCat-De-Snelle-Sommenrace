
/* ==== FUN_0042f470 @ 0042f470 ==== 
 * signature: undefined __stdcall FUN_0042f470(void)
 * body: 0042f470-0042f470
 */

void FUN_0042f470(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00427250(1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_0048ea8c == 0) {
      FUN_00427110(1,5000);
      DAT_0048ea8c = 3;
    }
    else {
      if (DAT_0048ea8c == 2) {
        FUN_00427110(1,5000);
        DAT_0048ea8c = 0;
        return;
      }
      if (DAT_0048ea8c == 3) {
        FUN_00427110(1,500);
        DAT_0048ea8c = 2;
        return;
      }
    }
  }
  return;
}


