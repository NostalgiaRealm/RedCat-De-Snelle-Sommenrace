
/* ==== FUN_0041dea0 @ 0041dea0 ==== 
 * signature: undefined4 __stdcall FUN_0041dea0(void)
 * body: 0041dea0-0041debb
 */

undefined4 FUN_0041dea0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 unaff_ESI;
  int iVar2;
  
  switch(DAT_004cdc40) {
  case 0:
    FUN_0046d0d0((void *)(DAT_004cd150 * 0x160 + DAT_0050b4a0),(&DAT_004cd76c)[DAT_004cdc3c * 3],
                 (&DAT_004cd770)[DAT_004cdc3c * 3],(&DAT_004cd774)[DAT_004cdc3c * 3],unaff_ESI);
    DAT_004cdc3c = DAT_004cdc3c + 1;
    if (DAT_004cdc38 <= DAT_004cdc3c) {
      FUN_0041de60();
      return 0;
    }
    break;
  case 1:
    if (DAT_005005b8 < 1) {
      DAT_004cdc40 = 2;
      return 0;
    }
    bVar1 = FUN_00427da0(2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = 10;
      FUN_00430580(10);
      FUN_00427c70(2,200,iVar2);
      return 0;
    }
    break;
  case 2:
    FUN_0046d0d0((void *)(DAT_004cd150 * 0x160 + DAT_0050b4a0),(&DAT_004cd76c)[DAT_004cdc3c * 3],
                 (&DAT_004cd770)[DAT_004cdc3c * 3],(&DAT_004cd774)[DAT_004cdc3c * 3],unaff_ESI);
    DAT_004cdc3c = DAT_004cdc3c + -2;
    if (DAT_004cdc3c < 0) {
      return 1;
    }
    break;
  case 3:
    break;
  default:
    FUN_00483730((byte *)s__s___d__Illegal_mode_for_fuel_st_004abd40);
  }
  return 0;
}


