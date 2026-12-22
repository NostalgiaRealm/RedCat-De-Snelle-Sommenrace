
/* ==== FUN_004592b8 @ 004592b8 ==== 
 * signature: int __stdcall FUN_004592b8(int param_1)
 * body: 004592b8-00459333
 */

int FUN_004592b8(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    piVar1 = (int *)FUN_00459600(&DAT_0050d178,param_1);
    if (*piVar1 <= local_8) {
      FUN_00465b80(s___s__d___no_free_index_in_index_f_0049e6ac);
      return -1;
    }
    iVar2 = FUN_00459600(&DAT_0050d178,param_1);
    if (*(int *)(*(int *)(iVar2 + 4) + local_8 * 4) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


