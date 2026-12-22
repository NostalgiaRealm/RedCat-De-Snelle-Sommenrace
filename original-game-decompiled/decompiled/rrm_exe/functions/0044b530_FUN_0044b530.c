
/* ==== FUN_0044b530 @ 0044b530 ==== 
 * signature: undefined4 __stdcall FUN_0044b530(int param_1, int param_2)
 * body: 0044b530-0044b58a
 */

undefined4 FUN_0044b530(int param_1,int param_2)

{
  LRESULT LVar1;
  undefined2 *in_stack_0000001c;
  
  if (param_2 == -0x2d6) {
    LVar1 = SendMessageA(*(HWND *)(param_1 + -0x2c),0x8433,0,0);
    if (LVar1 != 0) {
      *(LRESULT *)(in_stack_0000001c + 4) = LVar1;
      *in_stack_0000001c = 3;
      return 0;
    }
  }
  else if (param_2 == -0x207) {
    *in_stack_0000001c = 3;
    *(undefined4 *)(in_stack_0000001c + 4) = 0;
    return 0;
  }
  return 0x80004001;
}


