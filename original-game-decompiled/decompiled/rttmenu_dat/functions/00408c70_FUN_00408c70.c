
/* ==== FUN_00408c70 @ 00408c70 ==== 
 * signature: undefined __cdecl FUN_00408c70(int * param_1, undefined * param_2)
 * body: 00408c70-00408cdd
 */

void __cdecl FUN_00408c70(int *param_1,undefined *param_2)

{
  int *extraout_ECX;
  int local_8;
  
  for (local_8 = 0; (local_8 < 0xff && (*(int *)((int)param_1 + local_8 * 9) != -1));
      local_8 = local_8 + 1) {
  }
  if (local_8 != 0) {
    FUN_00426200();
    FUN_00408cde(param_1);
    FUN_00408ff4();
    FUN_00426260(extraout_ECX);
    FUN_00408d5c(param_1,param_2);
    FUN_00409065();
  }
  return;
}


