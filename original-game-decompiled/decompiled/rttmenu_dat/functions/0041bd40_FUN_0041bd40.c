
/* ==== FUN_0041bd40 @ 0041bd40 ==== 
 * signature: undefined1 * __cdecl FUN_0041bd40(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3, undefined1 * param_4, undefined * param_5)
 * body: 0041bd40-0041bdec
 */

undefined1 * __cdecl
FUN_0041bd40(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
            undefined *param_5)

{
  char cVar1;
  undefined1 *local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  FUN_0041bdf0((int)param_1,(int)param_2,&local_8);
  local_c = 0;
  FUN_0041bdf0((int)param_3,(int)param_4,&local_c);
  do {
    if (local_8 < local_c) {
      return param_2;
    }
    local_10 = param_1;
    local_14 = param_3;
    while( true ) {
      if (local_14 == param_4) {
        return param_1;
      }
      cVar1 = (*(code *)param_5)(*local_10,*local_14);
      if (cVar1 == '\0') break;
      local_10 = local_10 + 1;
      local_14 = local_14 + 1;
    }
    param_1 = param_1 + 1;
    local_8 = local_8 + -1;
  } while( true );
}


