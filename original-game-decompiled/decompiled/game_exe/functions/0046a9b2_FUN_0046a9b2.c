
/* ==== FUN_0046a9b2 @ 0046a9b2 ==== 
 * signature: undefined4 __fastcall FUN_0046a9b2(int param_1)
 * body: 0046a9b2-0046a9b3
 */

undefined4 __fastcall FUN_0046a9b2(int param_1)

{
  char *pcVar1;
  int iVar2;
  int in_EAX;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_ES;
  int iStack_254;
  
  LOCK();
  iVar2 = *(int *)(param_1 + -0x566cffba);
  *(int *)(param_1 + -0x566cffba) = unaff_EBP;
  UNLOCK();
  *(char *)(unaff_EDI + -0x72ffb957) = *(char *)(unaff_EDI + -0x72ffb957) + unaff_BL;
  pcVar1 = (char *)(iVar2 + -0x54ffb957);
  *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
  *(int *)(unaff_ESI + 2) = *(int *)(unaff_ESI + 2) + in_EAX;
  iStack_254 = CONCAT22(iStack_254._2_2_,in_ES);
  if (DAT_0050b35c == 0) {
    DAT_0050b340 = LocalAlloc(0x40,iStack_254 * 0xd8);
    if (DAT_0050b340 == (HLOCAL)0x0) {
      FUN_004611f0(s__s__d____not_enough_memory_to_re_0049bb0c);
      return 2000;
    }
    DAT_0050b354 = iStack_254;
    DAT_0050b358 = 0;
    DAT_0050b35c = 1;
  }
  return 0;
}


