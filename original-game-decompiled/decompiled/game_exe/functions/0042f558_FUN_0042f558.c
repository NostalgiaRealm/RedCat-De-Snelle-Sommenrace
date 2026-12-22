
/* ==== FUN_0042f558 @ 0042f558 ==== 
 * signature: undefined __stdcall FUN_0042f558(void)
 * body: 0042f558-0042f55f
 */

void FUN_0042f558(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00427250(5);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004d661c == 0) {
      DAT_004d661c = 1;
      FUN_00427110(5,1000);
      return;
    }
    DAT_004d661c = 0;
    FUN_00427110(5,500);
  }
  return;
}


