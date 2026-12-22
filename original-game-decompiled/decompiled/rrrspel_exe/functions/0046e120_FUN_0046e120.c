
/* ==== FUN_0046e120 @ 0046e120 ==== 
 * signature: undefined4 __stdcall FUN_0046e120(void)
 * body: 0046e120-0046e1c2
 */

undefined4 FUN_0046e120(void)

{
  int iVar1;
  int local_4;
  
  if (DAT_00512aa8 == 0) {
    FUN_00465b80(s__s__d_____handle_mouse__Mouse_is_004a3c48);
  }
  FUN_0046da90(&DAT_00512aa0,&DAT_00512aa4,&local_4);
  if ((DAT_00512aac != 0) && (DAT_00512ab4 != 0)) {
    if (DAT_004a38d4 == 1) {
      SetCursor(DAT_00512ac8);
    }
    else if ((DAT_004a38d4 == 2) &&
            ((DAT_004a38b0 != DAT_00512aa0 || (DAT_004a38b4 != DAT_00512aa4)))) {
      iVar1 = FUN_00471580();
      FUN_0046dfe0(iVar1);
      iVar1 = FUN_00471580();
      FUN_0046e070(iVar1);
      return 0;
    }
  }
  return 0;
}


