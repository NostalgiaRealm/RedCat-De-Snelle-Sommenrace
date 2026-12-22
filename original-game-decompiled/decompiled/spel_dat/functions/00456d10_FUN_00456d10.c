
/* ==== FUN_00456d10 @ 00456d10 ==== 
 * signature: undefined __stdcall FUN_00456d10(void)
 * body: 00456d10-00456d30;00456d40-00456e72
 */

void FUN_00456d10(void)

{
  undefined4 *this;
  int local_4;
  
  if (DAT_00536340 == 0) {
    do {
      local_4 = 0x456d1e;
      FUN_0048ca70();
    } while (DAT_00536340 == 0);
    this = (undefined4 *)FUN_004535d0();
    FUN_00483530((byte *)s___Restoring_all_surfaces_004be06c);
    FUN_004544f0(this);
    FUN_004840d0(DAT_00530d50);
    FUN_004840d0(DAT_00530d70);
    FUN_004840d0(DAT_00530d6c);
    FUN_00483530((byte *)s_redrawing__s__d__004be0b8);
    FUN_00454290(this,2,(LPCSTR)0x0);
    FUN_00483530((byte *)s_redrawing__s__d__004be0fc);
    FUN_00454290(this,2,(LPCSTR)0x1);
    FUN_00483530((byte *)s_redrawing__s__d__004be140);
    FUN_00454290(this,2,(LPCSTR)0x3);
    FUN_00483530((byte *)s_redrawing__s__d__004be184);
    FUN_00454290(this,2,(LPCSTR)0x5);
    FUN_00483530((byte *)s_redrawing__s__d__004be1c8);
    FUN_00454290(this,2,(LPCSTR)0x8);
    FUN_00483530((byte *)s_back_screen_update_004be1dc);
    FUN_00484510();
    FUN_00483530((byte *)s_rendering_screen_004be1f0);
    FUN_004569c0(&local_4);
    FUN_00454d30(1);
    FUN_00483530((byte *)s_flipping_page_004be204);
    FUN_004837c0();
    return;
  }
  FUN_0048ca70();
  return;
}


