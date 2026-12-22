
/* ==== FUN_0040f095 @ 0040f095 ==== 
 * signature: int __cdecl FUN_0040f095(int param_1, int param_2, int param_3)
 * body: 0040f095-0040f0f1
 */

int __cdecl FUN_0040f095(int param_1,int param_2,int param_3)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return -1;
    }
    if (((*(int *)(&DAT_0042c338 + local_8 * 0x14) == param_1) &&
        (*(int *)(&DAT_0042c33c + local_8 * 0x14) == param_2)) &&
       (*(int *)(&DAT_0042c340 + local_8 * 0x14) == param_3)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


