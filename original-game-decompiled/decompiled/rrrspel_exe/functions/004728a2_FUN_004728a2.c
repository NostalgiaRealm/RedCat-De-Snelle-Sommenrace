
/* ==== FUN_004728a2 @ 004728a2 ==== 
 * signature: undefined __stdcall FUN_004728a2(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004728a2-004728d0;00472939-00472941;00472969-0047297e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004728d1-00472938 0047294c-00472968 0047297f-00472a9c 00475910-00475924 004759f9-00475a9b 00478390-004785b0 004785c0-00478640 0047e180-0047e21a 00472942-0047294b
 */

void FUN_004728a2(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  uint extraout_ECX;
  uint uVar1;
  short in_FPUControlWord;
  
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    in_EAX = FUN_00475925();
    uVar1 = extraout_ECX;
  }
  if ((uVar1 & 0x7ff00000) != 0x7ff00000) {
                    /* WARNING: Subroutine does not return */
    __fload_withFB(uVar1 & 0x7ff00000,(int)&param_1);
  }
  if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __fload_withFB(0,(int)&param_1);
  }
                    /* WARNING: Subroutine does not return */
  __fload_withFB(0,(int)&param_1);
}


