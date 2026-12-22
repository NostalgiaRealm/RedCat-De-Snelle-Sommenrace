
/* ==== FUN_00402002 @ 00402002 ==== 
 * signature: undefined __stdcall FUN_00402002(void)
 * body: 00402002-00402057
 */

void FUN_00402002(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (DAT_0046c28c != -1) {
    bVar1 = FUN_00428df0(DAT_0046c28c);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_0046c294 = 0;
      FUN_00428e90(DAT_0046c28c);
      DAT_0046c28c = -1;
      DAT_0046c849 = 0;
      DAT_0046c83c = 0;
    }
  }
  return;
}


