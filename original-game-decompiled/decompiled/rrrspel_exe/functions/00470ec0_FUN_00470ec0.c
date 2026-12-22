
/* ==== FUN_00470ec0 @ 00470ec0 ==== 
 * signature: undefined __stdcall FUN_00470ec0(void)
 * body: 00470ec0-00470eed
 */

void FUN_00470ec0(void)

{
  if (DAT_00512e6c != 0) {
    if (DAT_00512e68 != (HMIXER)0x0) {
      mixerClose(DAT_00512e68);
      DAT_00512e68 = (HMIXER)0x0;
    }
    DAT_00512e6c = 0;
  }
  return;
}


