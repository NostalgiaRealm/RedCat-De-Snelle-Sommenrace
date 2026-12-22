
/* ==== FUN_00426d10 @ 00426d10 ==== 
 * signature: undefined __cdecl FUN_00426d10(HINSTANCE param_1, int param_2)
 * body: 00426d10-00426d7f
 */

void __cdecl FUN_00426d10(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004265e0();
  FUN_004267b0(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00464730(1);
  }
  FUN_00426830();
  FUN_004268b0();
  FUN_00461040(s_handle_win_msg_0048b6f0);
  FUN_0046a1b0();
  FUN_00426910();
  if (DAT_0048a909 == 1) {
    FUN_00461040(s_Flipping_pages_0048b700);
    FUN_00461290();
  }
  DAT_0048a90d = 1;
  return;
}


