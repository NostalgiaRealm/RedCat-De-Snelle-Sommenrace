
/* ==== FUN_00409fed @ 00409fed ==== 
 * signature: int __cdecl FUN_00409fed(int param_1)
 * body: 00409fed-0040a029
 */

int __cdecl FUN_00409fed(int param_1)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (5 < local_8) {
      return -1;
    }
    piVar1 = (int *)FUN_0040a280(local_8);
    if (*piVar1 == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


