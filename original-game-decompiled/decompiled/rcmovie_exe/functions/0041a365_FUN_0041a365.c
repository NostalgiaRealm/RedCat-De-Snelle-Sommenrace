
/* ==== FUN_0041a365 @ 0041a365 ==== 
 * signature: undefined __cdecl FUN_0041a365(int param_1, undefined2 * param_2, undefined2 param_3)
 * body: 0041a365-0041a3d0
 */

void __cdecl FUN_0041a365(int param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = FUN_0041284a(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0041284a(param_1);
    if (iVar1 != 3) {
      FUN_004017ca((byte *)s__s__d_____get_edit_box_text__con_004362f8);
    }
  }
  *param_2 = param_3;
  wParam = 0;
  Msg = 0xc4;
  hWnd = (HWND)FUN_004128f2(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  return;
}


