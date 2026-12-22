
/* ==== FUN_004530c3 @ 004530c3 ==== 
 * signature: undefined __cdecl FUN_004530c3(int param_1)
 * body: 004530c3-0045310f
 */

void __cdecl FUN_004530c3(int param_1)

{
  FUN_00483530((byte *)s___Calling_stop_menu_004bcac8);
  FUN_00453090();
  if (param_1 != 0) {
    FUN_00483530((byte *)s___Activating_menu_004bcae0);
    FUN_0048d8e0(param_1);
    FUN_00483530((byte *)s___Setting_menu_004bcaf4);
    DAT_00509020 = param_1;
  }
  return;
}


