
/* ==== FUN_00459ae0 @ 00459ae0 ==== 
 * signature: int __fastcall FUN_00459ae0(int param_1)
 * body: 00459ae0-00459bea
 */

int __fastcall FUN_00459ae0(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
  }
  for (local_8 = *(int *)(param_1 + 8); local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    if (*(char *)(*(int *)(param_1 + 0x10) + local_8) == '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0x10) + local_8) = 1;
      *(int *)(param_1 + 8) = local_8;
      return local_8;
    }
  }
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 8) <= local_8) {
      FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
      return -1;
    }
    if (*(char *)(*(int *)(param_1 + 0x10) + local_8) == '\0') break;
    local_8 = local_8 + 1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x10) + local_8) = 1;
  *(int *)(param_1 + 8) = local_8;
  return local_8;
}


