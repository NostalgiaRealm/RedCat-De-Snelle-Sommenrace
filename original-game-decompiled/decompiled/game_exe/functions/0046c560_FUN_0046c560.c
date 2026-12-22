
/* ==== FUN_0046c560 @ 0046c560 ==== 
 * signature: undefined4 __stdcall FUN_0046c560(void)
 * body: 0046c560-0046c585
 */

undefined4 FUN_0046c560(void)

{
  if (DAT_0050b4f4 != 0) {
    mixerGetControlDetailsA(DAT_0050b4f0,(LPMIXERCONTROLDETAILS)&DAT_0050b380,0);
    return DAT_0050b378;
  }
  return 0xffffffff;
}


