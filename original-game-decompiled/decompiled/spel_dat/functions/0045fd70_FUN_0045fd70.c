
/* ==== FUN_0045fd70 @ 0045fd70 ==== 
 * signature: undefined __stdcall FUN_0045fd70(int * param_1)
 * body: 0045fd70-0045fdff
 */

void FUN_0045fd70(int *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e8f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  if (param_1 != DAT_00509448) {
    do {
      FUN_0045fd70((int *)param_1[2]);
      piVar1 = (int *)*param_1;
      FUN_0048f970((LPVOID)param_1[8]);
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      FUN_0040b210(param_1 + 3,'\x01');
      FUN_0048f970(param_1);
      param_1 = piVar1;
    } while (piVar1 != DAT_00509448);
  }
  ExceptionList = local_c;
  return;
}


