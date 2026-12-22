
/* ==== FUN_0042a1c0 @ 0042a1c0 ==== 
 * signature: undefined __stdcall FUN_0042a1c0(void)
 * body: 0042a1c0-0042a276
 */

void FUN_0042a1c0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00426d70();
  switch(uVar1) {
  case 0:
    DAT_0050018a = 1;
    DAT_00500186 = 0;
    DAT_005001c6 = 0;
    FUN_00467ac0(0);
    return;
  case 1:
    DAT_005001c6 = 0;
    DAT_00500186 = 1;
    DAT_0050018a = 1;
    FUN_00467ac0(0);
    return;
  case 2:
  case 3:
    DAT_0050018a = 0;
    DAT_00500186 = 1;
    DAT_005001c6 = 1;
    FUN_00467ac0(1);
    return;
  default:
    FUN_00483730((byte *)s__set_game_display___s__d____Inva_004b27b4);
    FUN_00467ac0(DAT_005001c6);
    return;
  case 5:
    DAT_00500186 = 0;
    DAT_0050018a = 0;
    DAT_005001c6 = 0;
    FUN_00467ac0(0);
    return;
  }
}


