
/* ==== FUN_0043ebd5 @ 0043ebd5 ==== 
 * signature: undefined __cdecl FUN_0043ebd5(int param_1, undefined2 * param_2, undefined2 param_3)
 * body: 0043ebd5-0043ec40
 */

void __cdecl FUN_0043ebd5(int param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = FUN_00438d6a(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00438d6a(param_1);
    if (iVar1 != 3) {
      FUN_004265ba((byte *)s__s__d_____get_edit_box_text__con_00472858);
    }
  }
  *param_2 = param_3;
  wParam = 0;
  Msg = 0xc4;
  hWnd = (HWND)FUN_00438e12(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  return;
}


