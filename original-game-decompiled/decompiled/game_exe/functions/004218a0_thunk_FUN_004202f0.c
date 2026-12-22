
/* ==== thunk_FUN_004202f0 @ 004218a0 ==== 
 * signature: undefined __stdcall thunk_FUN_004202f0(void)
 * body: 004218a0-004218a4
 * thunk to: FUN_004202f0
 */

void thunk_FUN_004202f0(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00461040(s_draw_dashboard___00488bf0);
  iVar1 = FUN_004265d0();
  if (DAT_004d5800 == 0) {
    FUN_004204f0(iVar1);
    FUN_0041ff00();
    FUN_00420200(iVar1);
    FUN_00420240(iVar1);
  }
  if (DAT_004d5814 != 0) {
    FUN_0041ec70(iVar1);
  }
  if (DAT_004d5888 != 0) {
    iVar2 = FUN_00464250(0x4c);
    if (iVar2 != 0) {
      FUN_00420530(iVar1);
    }
  }
  FUN_00461040(s_end_of_draw_dashboard___00488c04);
  return;
}


