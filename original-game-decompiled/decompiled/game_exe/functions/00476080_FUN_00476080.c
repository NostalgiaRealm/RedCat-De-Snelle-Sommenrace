
/* ==== FUN_00476080 @ 00476080 ==== 
 * signature: undefined __cdecl FUN_00476080(int param_1, int * param_2)
 * body: 00476080-004760d3
 */

void __cdecl FUN_00476080(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((param_2[3] & 0x1000U) != 0) {
      FUN_00470fb0(param_2);
    }
  }
  else if ((param_2[3] & 0x1000U) != 0) {
    FUN_00470fb0(param_2);
    param_2[6] = 0;
    param_2[3] = param_2[3] & 0xffffeeff;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


