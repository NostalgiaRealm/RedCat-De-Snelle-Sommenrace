
/* ==== FUN_00438f71 @ 00438f71 ==== 
 * signature: undefined4 __cdecl FUN_00438f71(int param_1)
 * body: 00438f71-00438fdf
 */

undefined4 __cdecl FUN_00438f71(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) == -1) {
      FUN_004265ba((byte *)s__s__d_____get_control_pointer__w_004714e4);
      return 0;
    }
    if (*(int *)(DAT_0047cf28 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(DAT_0047cf28 + 0xc + local_8 * 0x1c);
}


