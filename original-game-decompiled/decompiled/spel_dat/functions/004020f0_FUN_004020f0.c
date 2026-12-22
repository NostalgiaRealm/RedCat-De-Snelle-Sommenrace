
/* ==== FUN_004020f0 @ 004020f0 ==== 
 * signature: undefined4 __cdecl FUN_004020f0(int param_1)
 * body: 004020f0-0040212a
 */

undefined4 __cdecl FUN_004020f0(int param_1)

{
  if (0.0 < *(float *)(&DAT_004ca026 + param_1 * 0xe1)) {
    *(float *)(&DAT_004ca026 + param_1 * 0xe1) = *(float *)(&DAT_004ca026 + param_1 * 0xe1) - 0.5;
    return 1;
  }
  return 0;
}


