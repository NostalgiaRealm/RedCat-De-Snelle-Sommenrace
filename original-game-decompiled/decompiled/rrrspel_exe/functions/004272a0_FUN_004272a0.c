
/* ==== FUN_004272a0 @ 004272a0 ==== 
 * signature: undefined __cdecl FUN_004272a0(HINSTANCE param_1, int param_2)
 * body: 004272a0-0042730f
 */

void __cdecl FUN_004272a0(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00426b70();
  FUN_00426d40(param_1,param_2);
  if (iVar1 != 0) {
    FUN_004690c0(1);
  }
  FUN_00426dc0();
  FUN_00426e40();
  FUN_004659d0(s_handle_win_msg_004927c4);
  FUN_0046eb40();
  FUN_00426ea0();
  if (DAT_004919d9 == 1) {
    FUN_004659d0(s_Flipping_pages_004927d4);
    FUN_00465c20();
  }
  DAT_004919dd = 1;
  return;
}


