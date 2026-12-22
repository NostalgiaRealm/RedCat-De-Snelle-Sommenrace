
/* ==== FUN_004015d4 @ 004015d4 ==== 
 * signature: undefined4 __cdecl FUN_004015d4(int param_1)
 * body: 004015d4-00401622
 */

undefined4 __cdecl FUN_004015d4(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_0046c264 + local_8 * 4) != 0) &&
       (*(int *)(*(int *)(&DAT_0046c264 + local_8 * 4) + 0x14) == param_1)) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(&DAT_0046c264 + local_8 * 4);
}


