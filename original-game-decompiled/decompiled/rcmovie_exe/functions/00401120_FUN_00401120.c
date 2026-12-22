
/* ==== FUN_00401120 @ 00401120 ==== 
 * signature: undefined4 __stdcall FUN_00401120(int param_1)
 * body: 00401120-0040115b
 */

undefined4 FUN_00401120(int param_1)

{
  (&DAT_00437d78)[DAT_00437d70 * 3] = *(undefined4 *)(param_1 + 0xc);
  (&DAT_00437d7c)[DAT_00437d70 * 3] = *(undefined4 *)(param_1 + 8);
  (&DAT_00437d80)[DAT_00437d70 * 3] = *(undefined4 *)(param_1 + 0x54);
  DAT_00437d70 = DAT_00437d70 + 1;
  return 1;
}


