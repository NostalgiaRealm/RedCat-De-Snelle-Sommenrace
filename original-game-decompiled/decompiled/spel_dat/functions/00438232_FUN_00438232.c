
/* ==== FUN_00438232 @ 00438232 ==== 
 * signature: undefined __cdecl FUN_00438232(int param_1)
 * body: 00438232-0043829d
 */

void __cdecl FUN_00438232(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_00427da0(unaff_retaddr);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004b4d4c == 0) {
      FUN_00427c70(1,5000,param_1);
      DAT_004b4d4c = 3;
    }
    else {
      if (DAT_004b4d4c == 2) {
        FUN_00427c70(1,5000,param_1);
        DAT_004b4d4c = 0;
        return;
      }
      if (DAT_004b4d4c == 3) {
        FUN_00427c70(1,500,param_1);
        DAT_004b4d4c = 2;
        return;
      }
    }
  }
  return;
}


