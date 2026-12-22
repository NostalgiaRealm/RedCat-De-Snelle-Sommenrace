
/* ==== FUN_0045df90 @ 0045df90 ==== 
 * signature: int __fastcall FUN_0045df90(int param_1)
 * body: 0045df90-0045e010
 */

int __fastcall FUN_0045df90(int param_1)

{
  int local_c;
  int local_8;
  
  local_c = -1;
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_nr_used__s_00498edc);
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    if (*(char *)(*(int *)(param_1 + 0x10) + local_8) == '\x01') {
      local_c = local_8;
    }
  }
  return local_c;
}


