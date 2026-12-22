
/* ==== FUN_004022a4 @ 004022a4 ==== 
 * signature: undefined4 __stdcall FUN_004022a4(int param_1)
 * body: 004022a4-004022af
 */

undefined4 FUN_004022a4(int param_1)

{
  if (3.0 < *(float *)(&DAT_004a0a40 + param_1 * 0x6c)) {
    return 1;
  }
  return 0;
}


