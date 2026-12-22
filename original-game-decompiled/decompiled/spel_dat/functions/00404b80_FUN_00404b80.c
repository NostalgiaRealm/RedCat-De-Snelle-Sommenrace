
/* ==== FUN_00404b80 @ 00404b80 ==== 
 * signature: undefined __cdecl FUN_00404b80(int param_1, int param_2)
 * body: 00404b80-00404ba1
 */

void __cdecl FUN_00404b80(int param_1,int param_2)

{
  if (0 < param_2) {
    do {
      param_1 = FUN_00404b10(param_1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


