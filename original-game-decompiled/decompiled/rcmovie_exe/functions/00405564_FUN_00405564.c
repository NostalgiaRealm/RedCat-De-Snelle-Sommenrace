
/* ==== FUN_00405564 @ 00405564 ==== 
 * signature: undefined4 __stdcall FUN_00405564(void)
 * body: 00405564-00405614
 */

undefined4 FUN_00405564(void)

{
  int iVar1;
  void *this;
  void *this_00;
  int local_8;
  
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____handle_mouse__Mouse_is_0042ead8);
  }
  FUN_00404d34(&DAT_00438448,&DAT_0043844c,&local_8);
  if ((DAT_00438454 != 0) && (DAT_0043845c != 0)) {
    if (DAT_0042df74 == 1) {
      SetCursor(DAT_00438470);
    }
    else if ((DAT_0042df74 == 2) &&
            ((DAT_0042df50 != DAT_00438448 || (DAT_0042df54 != DAT_0043844c)))) {
      iVar1 = FUN_00411fb1();
      FUN_004053fd(this,iVar1);
      iVar1 = FUN_00411fb1();
      FUN_004054aa(this_00,iVar1);
    }
  }
  return 0;
}


