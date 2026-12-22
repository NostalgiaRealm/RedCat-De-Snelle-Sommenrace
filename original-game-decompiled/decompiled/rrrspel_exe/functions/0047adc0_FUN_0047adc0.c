
/* ==== FUN_0047adc0 @ 0047adc0 ==== 
 * signature: undefined __cdecl FUN_0047adc0(int param_1, int * param_2)
 * body: 0047adc0-0047ae13
 */

void __cdecl FUN_0047adc0(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((param_2[3] & 0x1000U) != 0) {
      FUN_00475cf0(param_2);
    }
  }
  else if ((param_2[3] & 0x1000U) != 0) {
    FUN_00475cf0(param_2);
    param_2[6] = 0;
    param_2[3] = param_2[3] & 0xffffeeff;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


