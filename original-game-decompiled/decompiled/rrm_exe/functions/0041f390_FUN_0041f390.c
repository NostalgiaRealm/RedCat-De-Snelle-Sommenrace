
/* ==== FUN_0041f390 @ 0041f390 ==== 
 * signature: int * __stdcall FUN_0041f390(int * param_1, int * param_2)
 * body: 0041f390-0041f3b8
 */

int * FUN_0041f390(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = (int)param_2;
  return param_2;
}


