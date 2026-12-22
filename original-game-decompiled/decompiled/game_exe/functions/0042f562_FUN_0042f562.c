
/* ==== FUN_0042f562 @ 0042f562 ==== 
 * signature: undefined __stdcall FUN_0042f562(void)
 * body: 0042f562-0042f5aa
 */

void FUN_0042f562(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_00427250(unaff_retaddr);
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


