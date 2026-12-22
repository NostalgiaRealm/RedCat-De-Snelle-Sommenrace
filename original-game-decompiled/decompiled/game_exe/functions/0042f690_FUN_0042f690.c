
/* ==== FUN_0042f690 @ 0042f690 ==== 
 * signature: undefined __stdcall FUN_0042f690(void)
 * body: 0042f690-0042f6da
 */

void FUN_0042f690(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00427250(7);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004d6620 == 0) {
      DAT_004d6620 = 1;
      FUN_00427110(7,1000);
      return;
    }
    DAT_004d6620 = 0;
    FUN_00427110(7,500);
  }
  return;
}


