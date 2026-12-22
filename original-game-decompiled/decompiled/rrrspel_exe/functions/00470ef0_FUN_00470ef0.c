
/* ==== FUN_00470ef0 @ 00470ef0 ==== 
 * signature: undefined4 __stdcall FUN_00470ef0(void)
 * body: 00470ef0-00470f15
 */

undefined4 FUN_00470ef0(void)

{
  if (DAT_00512e6c != 0) {
    mixerGetControlDetailsA(DAT_00512e68,(LPMIXERCONTROLDETAILS)&DAT_00512cf8,0);
    return DAT_00512cf0;
  }
  return 0xffffffff;
}


