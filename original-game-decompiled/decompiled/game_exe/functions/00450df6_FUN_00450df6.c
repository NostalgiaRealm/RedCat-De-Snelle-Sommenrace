
/* ==== FUN_00450df6 @ 00450df6 ==== 
 * signature: undefined __cdecl FUN_00450df6(undefined4 * param_1, float * param_2, undefined4 * param_3, float * param_4, undefined4 * param_5, float * param_6)
 * body: 00450df6-00450f04
 */

void __cdecl
FUN_00450df6(undefined4 *param_1,float *param_2,undefined4 *param_3,float *param_4,
            undefined4 *param_5,float *param_6)

{
  if (*param_4 <= *param_2) {
    if (*param_6 <= *param_4) {
      FUN_00450f05(param_1,param_2,param_5,param_6);
    }
    else if (*param_6 <= *param_2) {
      FUN_00450f05(param_1,param_2,param_3,param_4);
      FUN_00450f05(param_3,param_4,param_5,param_6);
    }
    else {
      FUN_00450f05(param_1,param_2,param_3,param_4);
    }
  }
  else if (*param_6 <= *param_4) {
    if (*param_6 <= *param_2) {
      FUN_00450f05(param_3,param_4,param_5,param_6);
      FUN_00450f05(param_1,param_2,param_3,param_4);
    }
    else {
      FUN_00450f05(param_3,param_4,param_5,param_6);
    }
  }
  return;
}


