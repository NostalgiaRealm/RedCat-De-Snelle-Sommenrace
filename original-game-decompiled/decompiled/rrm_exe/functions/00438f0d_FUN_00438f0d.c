
/* ==== FUN_00438f0d @ 00438f0d ==== 
 * signature: int __cdecl FUN_00438f0d(int param_1)
 * body: 00438f0d-00438f70
 */

int __cdecl FUN_00438f0d(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) == -1) {
      FUN_004265ba((byte *)s__s__d_____get_control_index__win_0047149c);
      return -1;
    }
    if (*(int *)(DAT_0047cf28 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


