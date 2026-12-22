
/* ==== FUN_00438352 @ 00438352 ==== 
 * signature: undefined __cdecl FUN_00438352(int param_1)
 * body: 00438352-0043839a
 */

void __cdecl FUN_00438352(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_00427da0(unaff_retaddr);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_00500970 == 0) {
      DAT_00500970 = 1;
      FUN_00427c70(5,1000,param_1);
      return;
    }
    DAT_00500970 = 0;
    FUN_00427c70(5,500,param_1);
  }
  return;
}


