
/* ==== FUN_00408620 @ 00408620 ==== 
 * signature: undefined4 __cdecl FUN_00408620(int param_1, int param_2)
 * body: 00408620-0040866c
 */

undefined4 __cdecl FUN_00408620(int param_1,int param_2)

{
  if ((param_2 < param_1) && (param_1 - param_2 < DAT_004dfb18 / 2)) {
    return 1;
  }
  if ((param_1 < param_2) && (DAT_004dfb18 / 2 < param_2 - param_1)) {
    return 1;
  }
  return 0;
}


