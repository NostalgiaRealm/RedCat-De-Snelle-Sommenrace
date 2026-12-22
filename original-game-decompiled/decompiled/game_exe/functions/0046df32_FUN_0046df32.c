
/* ==== FUN_0046df32 @ 0046df32 ==== 
 * signature: undefined __stdcall FUN_0046df32(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0046df32-0046df60;0046dfc9-0046dfd1;0046dff9-0046e00e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046df61-0046dfc8 0046dfdc-0046dff8 0046e00f-0046e12c 00470bd0-00470be4 00470cb9-00470d5b 00473650-00473870 00473880-00473900 00479780-0047981a 0046dfd2-0046dfdb
 */

void FUN_0046df32(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  uint extraout_ECX;
  uint uVar1;
  short in_FPUControlWord;
  
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    in_EAX = FUN_00470be5();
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


