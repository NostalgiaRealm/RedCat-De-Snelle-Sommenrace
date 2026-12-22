
/* ==== FUN_0046c530 @ 0046c530 ==== 
 * signature: undefined __stdcall FUN_0046c530(void)
 * body: 0046c530-0046c55d
 */

void FUN_0046c530(void)

{
  if (DAT_0050b4f4 != 0) {
    if (DAT_0050b4f0 != (HMIXER)0x0) {
      mixerClose(DAT_0050b4f0);
      DAT_0050b4f0 = (HMIXER)0x0;
    }
    DAT_0050b4f4 = 0;
  }
  return;
}


