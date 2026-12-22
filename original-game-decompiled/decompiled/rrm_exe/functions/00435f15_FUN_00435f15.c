
/* ==== FUN_00435f15 @ 00435f15 ==== 
 * signature: int __cdecl FUN_00435f15(int param_1, int param_2, int param_3)
 * body: 00435f15-00435f71
 */

int __cdecl FUN_00435f15(int param_1,int param_2,int param_3)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return -1;
    }
    if (((*(int *)(&DAT_00468998 + local_8 * 0x14) == param_1) &&
        (*(int *)(&DAT_0046899c + local_8 * 0x14) == param_2)) &&
       (*(int *)(&DAT_004689a0 + local_8 * 0x14) == param_3)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


