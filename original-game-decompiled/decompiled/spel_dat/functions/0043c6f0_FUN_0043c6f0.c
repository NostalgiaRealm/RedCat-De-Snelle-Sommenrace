
/* ==== FUN_0043c6f0 @ 0043c6f0 ==== 
 * signature: undefined4 __cdecl FUN_0043c6f0(int param_1)
 * body: 0043c6f0-0043c76b
 */

undefined4 __cdecl FUN_0043c6f0(int param_1)

{
  undefined4 local_24 [3];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(DAT_00509728 + 0x3c + (&DAT_00504c5c)[param_1 * 0xd0] * 0xc4) = 1;
  local_14 = (&DAT_00504c5c)[param_1 * 0xd0];
  local_c = param_1;
  local_24[0] = 1;
  local_18 = 0x3f000000;
  local_10 = 0xffffffff;
  local_8 = 1;
  local_4 = 0;
  FUN_0043d6f0(local_24);
  return 1;
}


