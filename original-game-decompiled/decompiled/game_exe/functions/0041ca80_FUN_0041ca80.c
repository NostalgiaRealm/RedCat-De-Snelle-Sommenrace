
/* ==== FUN_0041ca80 @ 0041ca80 ==== 
 * signature: undefined4 __stdcall FUN_0041ca80(void)
 * body: 0041ca80-0041ca9b
 */

undefined4 FUN_0041ca80(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  switch(DAT_004a3a48) {
  case 0:
    FUN_00446ff0((void *)(DAT_004a2ee0 * 0x160 + DAT_004e0498),(&DAT_004a3574)[DAT_004a3a44 * 3],
                 (&DAT_004a3578)[DAT_004a3a44 * 3],(&DAT_004a357c)[DAT_004a3a44 * 3]);
    DAT_004a3a44 = DAT_004a3a44 + 1;
    if (DAT_004a3a40 <= DAT_004a3a44) {
      FUN_0041ca40();
      return 0;
    }
    break;
  case 1:
    if (DAT_004d5bf0 < 1) {
      DAT_004a3a48 = 2;
      return 0;
    }
    bVar1 = FUN_00427250(2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_0042e1e0(10);
      FUN_00427110(2,200);
      return 0;
    }
    break;
  case 2:
    FUN_00446ff0((void *)(DAT_004a2ee0 * 0x160 + DAT_004e0498),(&DAT_004a3574)[DAT_004a3a44 * 3],
                 (&DAT_004a3578)[DAT_004a3a44 * 3],(&DAT_004a357c)[DAT_004a3a44 * 3]);
    DAT_004a3a44 = DAT_004a3a44 + -2;
    if (DAT_004a3a44 < 0) {
      return 1;
    }
    break;
  case 3:
    break;
  default:
    FUN_004611f0(s__s___d__Illegal_mode_for_fuel_st_00487254);
  }
  return 0;
}


