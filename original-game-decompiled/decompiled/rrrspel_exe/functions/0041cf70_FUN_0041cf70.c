
/* ==== FUN_0041cf70 @ 0041cf70 ==== 
 * signature: undefined4 __stdcall FUN_0041cf70(void)
 * body: 0041cf70-0041cf8b
 */

undefined4 FUN_0041cf70(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  switch(DAT_004ab180) {
  case 0:
    FUN_0044b630((void *)(DAT_004aa618 * 0x160 + DAT_004e7df0),(&DAT_004aacac)[DAT_004ab17c * 3],
                 (&DAT_004aacb0)[DAT_004ab17c * 3],(&DAT_004aacb4)[DAT_004ab17c * 3]);
    DAT_004ab17c = DAT_004ab17c + 1;
    if (DAT_004ab178 <= DAT_004ab17c) {
      FUN_0041cf30();
      return 0;
    }
    break;
  case 1:
    if (DAT_004dd328 < 1) {
      DAT_004ab180 = 2;
      return 0;
    }
    bVar1 = FUN_004277e0(2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_0042e9a0(10);
      FUN_004276a0(2,200);
      return 0;
    }
    break;
  case 2:
    FUN_0044b630((void *)(DAT_004aa618 * 0x160 + DAT_004e7df0),(&DAT_004aacac)[DAT_004ab17c * 3],
                 (&DAT_004aacb0)[DAT_004ab17c * 3],(&DAT_004aacb4)[DAT_004ab17c * 3]);
    DAT_004ab17c = DAT_004ab17c + -2;
    if (DAT_004ab17c < 0) {
      return 1;
    }
    break;
  case 3:
    break;
  default:
    FUN_00465b80(s__s___d__Illegal_mode_for_fuel_st_0048e324);
  }
  return 0;
}


