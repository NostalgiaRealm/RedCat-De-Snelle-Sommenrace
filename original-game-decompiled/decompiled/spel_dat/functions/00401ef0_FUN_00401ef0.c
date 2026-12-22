
/* ==== FUN_00401ef0 @ 00401ef0 ==== 
 * signature: undefined4 __cdecl FUN_00401ef0(int param_1)
 * body: 00401ef0-00401f4c
 */

undefined4 __cdecl FUN_00401ef0(int param_1)

{
  if (*(float *)(&DAT_004c9f88 + param_1 * 0xe1) <= 2.0) {
    *(undefined4 *)(&DAT_004c9f88 + param_1 * 0xe1) = 0;
  }
  else if (10.0 < *(float *)(DAT_00509728 + 0x98 + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4))
  {
    return 1;
  }
  return 0;
}


