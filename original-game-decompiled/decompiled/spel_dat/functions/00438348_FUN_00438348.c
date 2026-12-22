
/* ==== FUN_00438348 @ 00438348 ==== 
 * signature: undefined __stdcall FUN_00438348(void)
 * body: 00438348-0043834f
 */

void FUN_00438348(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_00427da0(5);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_00500970 == 0) {
      DAT_00500970 = 1;
      FUN_00427c70(5,1000,unaff_retaddr);
      return;
    }
    DAT_00500970 = 0;
    FUN_00427c70(5,500,unaff_retaddr);
  }
  return;
}


