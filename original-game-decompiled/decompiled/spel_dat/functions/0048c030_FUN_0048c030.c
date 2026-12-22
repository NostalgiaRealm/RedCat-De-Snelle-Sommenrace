
/* ==== FUN_0048c030 @ 0048c030 ==== 
 * signature: undefined4 __stdcall FUN_0048c030(void)
 * body: 0048c030-0048c0cf
 */

undefined4 FUN_0048c030(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_retaddr;
  
  if (DAT_005361bc == 0) {
    FUN_00483730((byte *)s__s__d_____handle_mouse__Mouse_is_004c791c);
  }
  FUN_0048b9a0(&DAT_005361b4,&DAT_005361b8,(undefined4 *)&stack0x00000000,unaff_retaddr);
  if ((DAT_005361c0 != 0) && (DAT_005361c8 != 0)) {
    if (DAT_004c7588 == 1) {
      SetCursor(DAT_005361dc);
    }
    else if ((DAT_004c7588 == 2) &&
            ((DAT_004c7564 != DAT_005361b4 || (DAT_004c7568 != DAT_005361b8)))) {
      iVar1 = FUN_0048d5e0();
      FUN_0048bef0(iVar1);
      uVar2 = FUN_0048d5e0();
      FUN_0048bf80(uVar2);
      return 0;
    }
  }
  return 0;
}


