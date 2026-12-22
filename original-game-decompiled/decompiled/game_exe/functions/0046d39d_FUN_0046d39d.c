
/* ==== FUN_0046d39d @ 0046d39d ==== 
 * signature: undefined __cdecl FUN_0046d39d(int param_1, uint param_2)
 * body: 0046d39d-0046d44a
 */

void __cdecl FUN_0046d39d(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  undefined4 unaff_retaddr;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
      FUN_00470bfc();
    }
LAB_0046d42c:
    if (DAT_00515bf8 == 0) {
      __startOneArgErrorHandling(&DAT_0049d610,0xe,in_FPUControlWord,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_00470be5();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fpatan(in_ST0,SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)));
    }
    else if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_0046d42c;
    if (DAT_00515bf8 == 0) {
      __math_exit(&DAT_0049d610,0xe,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  return;
}


