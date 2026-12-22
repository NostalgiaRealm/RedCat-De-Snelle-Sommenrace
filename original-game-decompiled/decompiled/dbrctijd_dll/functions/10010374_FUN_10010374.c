
/* ==== FUN_10010374 @ 10010374 ==== 
 * signature: undefined __cdecl FUN_10010374(int param_1, int * param_2)
 * body: 10010374-100103b0
 */

void __cdecl FUN_10010374(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_1000e19f(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_1000e19f(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


