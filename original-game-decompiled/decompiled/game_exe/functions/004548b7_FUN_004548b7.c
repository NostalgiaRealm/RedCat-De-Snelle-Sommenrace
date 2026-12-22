
/* ==== FUN_004548b7 @ 004548b7 ==== 
 * signature: int __stdcall FUN_004548b7(int param_1)
 * body: 004548b7-00454932
 */

int FUN_004548b7(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    piVar1 = (int *)FUN_00454be0(&DAT_00505800,param_1);
    if (*piVar1 <= local_8) {
      FUN_004611f0(s___s__d___no_free_index_in_index_f_00496ff4);
      return -1;
    }
    iVar2 = FUN_00454be0(&DAT_00505800,param_1);
    if (*(int *)(*(int *)(iVar2 + 4) + local_8 * 4) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


