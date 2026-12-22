
/* ==== FUN_00491002 @ 00491002 ==== 
 * signature: undefined1[10] * __cdecl FUN_00491002(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00491002-00491030;00491099-004910a1;004910c9-004910de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00491031-00491098 004910ac-004910c8 004910df-004911fc 00492d40-00492d54 00492e29-00492e3c 00492e7a-00492ea2 00495ac7-00495c5b 0049a96b-0049a9fc 004910a2-004910ab
 */

undefined1 (*) [10] __cdecl FUN_00491002(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  uint extraout_ECX;
  uint uVar1;
  short in_FPUControlWord;
  
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    in_EAX = FUN_00492d55();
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


