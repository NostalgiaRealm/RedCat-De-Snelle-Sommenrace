
/* ==== FUN_00469790 @ 00469790 ==== 
 * signature: undefined4 __stdcall FUN_00469790(void)
 * body: 00469790-00469832
 */

undefined4 FUN_00469790(void)

{
  int iVar1;
  int local_4;
  
  if (DAT_0050b130 == 0) {
    FUN_004611f0(s__s__d_____handle_mouse__Mouse_is_0049c590);
  }
  FUN_00469100(&DAT_0050b128,&DAT_0050b12c,&local_4);
  if ((DAT_0050b134 != 0) && (DAT_0050b13c != 0)) {
    if (DAT_0049c21c == 1) {
      SetCursor(DAT_0050b150);
    }
    else if ((DAT_0049c21c == 2) &&
            ((DAT_0049c1f8 != DAT_0050b128 || (DAT_0049c1fc != DAT_0050b12c)))) {
      iVar1 = FUN_0046cbf0();
      FUN_00469650(iVar1);
      iVar1 = FUN_0046cbf0();
      FUN_004696e0(iVar1);
      return 0;
    }
  }
  return 0;
}


