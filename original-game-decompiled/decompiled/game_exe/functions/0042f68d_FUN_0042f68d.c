
/* ==== FUN_0042f68d @ 0042f68d ==== 
 * signature: undefined __stdcall FUN_0042f68d(void)
 * body: 0042f68d-0042f68f
 */

void FUN_0042f68d(void)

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


