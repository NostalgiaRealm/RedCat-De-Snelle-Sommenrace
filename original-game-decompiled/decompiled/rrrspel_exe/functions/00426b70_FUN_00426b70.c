
/* ==== FUN_00426b70 @ 00426b70 ==== 
 * signature: undefined4 __stdcall FUN_00426b70(void)
 * body: 00426b70-00426d1a
 */

undefined4 FUN_00426b70(void)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  FUN_004659d0(s_set_xvga_vars_allowmodex_00492414);
  FUN_00465d20(1,0x40,1);
  FUN_004659d0(s_set_xvga_vars_RESOLUTION_00492430);
  switch(DAT_00491968) {
  case 0:
    FUN_00465d20(2,0,0);
    FUN_00465d20(0,0,0);
    return 0;
  case 1:
    FUN_00465d20(2,0,0);
    FUN_00465d20(0,3,0);
    return 0;
  case 2:
    FUN_00465d20(2,0,0);
    FUN_00465d20(0,9,0);
    return 1;
  case 3:
    FUN_00465d20(2,1,0);
    FUN_00465d20(0,9,0);
    uVar1 = 1;
    DAT_004919e1 = 1;
    if (DAT_004919f1 != 0) {
      FUN_00465d20(2,4,0);
      FUN_0046c9c0(100);
      pcVar2 = &DAT_004dc1e8;
LAB_00426ce4:
      FUN_0046ca40((undefined4 *)&DAT_004919f5,&DAT_00491a05,pcVar2);
      return 1;
    }
    break;
  case 4:
    FUN_00465d20(2,1,0);
    FUN_00465d20(0,10,0);
    uVar1 = 1;
    DAT_004919e1 = 1;
    if (DAT_004919f1 != 0) {
      FUN_00465d20(2,4,0);
      FUN_0046c9c0(100);
      pcVar2 = &DAT_004dc1ec;
      goto LAB_00426ce4;
    }
    break;
  case 5:
    FUN_00465d20(2,0,0);
    FUN_00465d20(0,6,0);
    FUN_00460930(1);
    return 1;
  default:
    FUN_00465b80(s__s__d____Function___s___Illegal_r_0049247c);
  }
  return uVar1;
}


