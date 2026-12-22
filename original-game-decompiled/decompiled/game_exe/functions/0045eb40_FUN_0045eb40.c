
/* ==== FUN_0045eb40 @ 0045eb40 ==== 
 * signature: int __fastcall FUN_0045eb40(int param_1)
 * body: 0045eb40-0045ec4a
 */

int __fastcall FUN_0045eb40(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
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
      FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
      return -1;
    }
    if (*(char *)(*(int *)(param_1 + 0x10) + local_8) == '\0') break;
    local_8 = local_8 + 1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x10) + local_8) = 1;
  *(int *)(param_1 + 8) = local_8;
  return local_8;
}


