
/* ==== FUN_0041b740 @ 0041b740 ==== 
 * signature: int * __stdcall FUN_0041b740(int * param_1, int * param_2)
 * body: 0041b740-0041b77b
 */

int * FUN_0041b740(int *param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  *param_1 = (int)param_2;
  return param_2;
}


