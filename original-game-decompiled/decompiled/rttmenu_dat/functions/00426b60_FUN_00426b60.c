
/* ==== FUN_00426b60 @ 00426b60 ==== 
 * signature: undefined4 __stdcall FUN_00426b60(void)
 * body: 00426b60-00426bff
 */

undefined4 FUN_00426b60(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_retaddr;
  
  if (DAT_00473520 == 0) {
    FUN_00423d00((byte *)s__s__d_____handle_mouse__Mouse_is_00465314);
  }
  FUN_00426480(&DAT_00473518,&DAT_0047351c,(undefined4 *)&stack0x00000000,unaff_retaddr);
  if ((DAT_00473524 != 0) && (DAT_0047352c != 0)) {
    if (DAT_00464d60 == 1) {
      SetCursor(DAT_00473540);
    }
    else if ((DAT_00464d60 == 2) &&
            ((DAT_00464d3c != DAT_00473518 || (DAT_00464d40 != DAT_0047351c)))) {
      iVar1 = FUN_0042add0();
      FUN_00426a20(iVar1);
      uVar2 = FUN_0042add0();
      FUN_00426ab0(uVar2);
      return 0;
    }
  }
  return 0;
}


