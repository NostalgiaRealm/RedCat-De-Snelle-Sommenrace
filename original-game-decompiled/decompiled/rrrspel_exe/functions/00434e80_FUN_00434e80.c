
/* ==== FUN_00434e80 @ 00434e80 ==== 
 * signature: undefined4 __cdecl FUN_00434e80(int param_1)
 * body: 00434e80-00434ef2
 */

undefined4 __cdecl FUN_00434e80(int param_1)

{
  undefined4 local_24 [3];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)((&DAT_004e2034)[param_1 * 0xd0] * 0xb0 + 0x34 + DAT_004e6030) = 1;
  local_14 = (&DAT_004e2034)[param_1 * 0xd0];
  local_c = param_1;
  local_8 = 0;
  local_4 = 0;
  local_24[0] = 1;
  local_18 = 0x3f000000;
  local_10 = 0xffffffff;
  FUN_00434450(local_24);
  return 1;
}


