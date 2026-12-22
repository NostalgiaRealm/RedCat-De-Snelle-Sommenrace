
/* ==== thunk_FUN_00404ab0 @ 00404a60 ==== 
 * signature: undefined __fastcall thunk_FUN_00404ab0(int * param_1)
 * body: 00404a60-00404a64
 * thunk to: FUN_00404ab0
 */

void __fastcall thunk_FUN_00404ab0(int *param_1)

{
  int *piVar1;
  
  FUN_004262e6((byte *)s_fase_handle_004638d4);
  piVar1 = (int *)FUN_00404ad0(param_1);
  (**(code **)(*piVar1 + 4))();
  return;
}


