
/* ==== FUN_004298e0 @ 004298e0 ==== 
 * signature: undefined __stdcall FUN_004298e0(void)
 * body: 004298e0-004299a0
 */

void FUN_004298e0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004261a0();
  switch(uVar1) {
  case 0:
    DAT_004d57d0 = 1;
    DAT_004d57cc = 0;
    DAT_004d580c = 0;
    FUN_004423e0(0);
    return;
  case 1:
    DAT_004d580c = 0;
    DAT_004d57cc = 1;
    DAT_004d57d0 = 1;
    FUN_004423e0(0);
    return;
  case 2:
  case 3:
    DAT_004d57d0 = 0;
    DAT_004d57cc = 1;
    DAT_004d580c = 1;
    FUN_004423e0(1);
    return;
  default:
    FUN_004611f0(s__set_game_display___s__d____Inva_0048d3d4);
    FUN_004423e0(DAT_004d580c);
    return;
  case 5:
    DAT_004d57cc = 0;
    DAT_004d57d0 = 0;
    DAT_004d580c = 0;
    FUN_004423e0(0);
    return;
  }
}


