
/* ==== FUN_00427830 @ 00427830 ==== 
 * signature: undefined __cdecl FUN_00427830(HINSTANCE param_1, int param_2)
 * body: 00427830-004278c4
 */

void __cdecl FUN_00427830(HINSTANCE param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte unaff_retaddr;
  
  iVar1 = FUN_004271c0();
  iVar2 = FUN_00426d70();
  if (iVar2 != 3) {
    FUN_004835c0(0xfe);
  }
  FUN_00427360(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00486f90(1);
  }
  FUN_004273d0();
  FUN_00485ef0((LPCSTR)0x2,s_char_rc_pcx_004b0a4c,0x1f,unaff_retaddr);
  FUN_00427440();
  FUN_00483530((byte *)s_handle_win_msg_004b0a58);
  FUN_0048c9f0();
  FUN_00427490();
  if (DAT_004afc61 == 1) {
    FUN_00483530((byte *)s_Flipping_pages_004b0a68);
    FUN_004837c0();
  }
  DAT_004afc65 = 1;
  return;
}


