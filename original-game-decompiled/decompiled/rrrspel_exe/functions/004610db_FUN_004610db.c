
/* ==== FUN_004610db @ 004610db ==== 
 * signature: undefined __cdecl FUN_004610db(int param_1)
 * body: 004610db-00461124
 */

void __cdecl FUN_004610db(int param_1)

{
  int *piVar1;
  
  if (DAT_0050d4ec == 0) {
    FUN_00465b80(s__s__d____viewport_array_not_init_0049fecc);
  }
  DAT_0050d4f0 = param_1;
  piVar1 = (int *)FUN_004658f0(DAT_0050d4e8,param_1);
  FUN_00461660(*piVar1);
  return;
}


