
/* ==== FUN_00429ef0 @ 00429ef0 ==== 
 * signature: undefined __stdcall FUN_00429ef0(void)
 * body: 00429ef0-00429fb0
 */

void FUN_00429ef0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00426730();
  switch(uVar1) {
  case 0:
    DAT_004dcf08 = 1;
    DAT_004dcf04 = 0;
    DAT_004dcf44 = 0;
    FUN_00446070(0);
    return;
  case 1:
    DAT_004dcf44 = 0;
    DAT_004dcf04 = 1;
    DAT_004dcf08 = 1;
    FUN_00446070(0);
    return;
  case 2:
  case 3:
    DAT_004dcf08 = 0;
    DAT_004dcf04 = 1;
    DAT_004dcf44 = 1;
    FUN_00446070(1);
    return;
  default:
    FUN_00465b80(s__set_game_display___s__d____Inva_004944bc);
    FUN_00446070(DAT_004dcf44);
    return;
  case 5:
    DAT_004dcf04 = 0;
    DAT_004dcf08 = 0;
    DAT_004dcf44 = 0;
    FUN_00446070(0);
    return;
  }
}


