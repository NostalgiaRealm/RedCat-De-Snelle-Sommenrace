
/* ==== FUN_00412fb8 @ 00412fb8 ==== 
 * signature: undefined __cdecl FUN_00412fb8(int param_1, int param_2)
 * body: 00412fb8-00412ffd
 */

void __cdecl FUN_00412fb8(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    *(undefined4 *)(param_1 + 0x10 + local_8 * 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x14 + local_8 * 0x1c) = 0;
  }
  return;
}


