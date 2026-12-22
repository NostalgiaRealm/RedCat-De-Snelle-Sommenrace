
/* ==== FUN_00409a74 @ 00409a74 ==== 
 * signature: undefined * __cdecl FUN_00409a74(int param_1)
 * body: 00409a74-00409ab5
 */

undefined * __cdecl FUN_00409a74(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x2c < local_8) {
      return &DAT_0046db24;
    }
    if (*(int *)(&DAT_00455b40 + local_8 * 8) == param_1) break;
    local_8 = local_8 + 1;
  }
  return (&PTR_DAT_00455b44)[local_8 * 2];
}


