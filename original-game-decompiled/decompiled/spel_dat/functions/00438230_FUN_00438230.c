
/* ==== FUN_00438230 @ 00438230 ==== 
 * signature: undefined __stdcall FUN_00438230(void)
 * body: 00438230-00438230
 */

void FUN_00438230(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_00427da0(1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004b4d4c == 0) {
      FUN_00427c70(1,5000,unaff_retaddr);
      DAT_004b4d4c = 3;
    }
    else {
      if (DAT_004b4d4c == 2) {
        FUN_00427c70(1,5000,unaff_retaddr);
        DAT_004b4d4c = 0;
        return;
      }
      if (DAT_004b4d4c == 3) {
        FUN_00427c70(1,500,unaff_retaddr);
        DAT_004b4d4c = 2;
        return;
      }
    }
  }
  return;
}


