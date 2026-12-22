
/* ==== FUN_00464640 @ 00464640 ==== 
 * signature: undefined4 __stdcall FUN_00464640(void)
 * body: 00464640-004646b6
 */

undefined4 FUN_00464640(void)

{
  int iVar1;
  
  iVar1 = FUN_00426d70();
  if (iVar1 == 0) {
    FUN_00483530((byte *)s__s__d____Lowres_screen_004c06ac);
    return 0;
  }
  if (iVar1 != 1) {
    if (iVar1 != 3) {
      FUN_00483730((byte *)s__s__d____Unsupported_resolution___004c06f8);
      return 0;
    }
    FUN_00483530((byte *)s__s__d____Highres_screen_004c060c);
    return 1;
  }
  FUN_00483530((byte *)s__s__d____Highres_screen_004c065c);
  return 1;
}


