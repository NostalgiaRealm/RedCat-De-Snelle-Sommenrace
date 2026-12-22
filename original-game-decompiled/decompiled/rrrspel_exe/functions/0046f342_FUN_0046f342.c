
/* ==== FUN_0046f342 @ 0046f342 ==== 
 * signature: undefined4 __fastcall FUN_0046f342(undefined4 param_1, undefined4 param_2)
 * body: 0046f342-0046f343
 */

undefined4 __fastcall FUN_0046f342(undefined4 param_1,undefined4 param_2)

{
  char *in_EAX;
  char *unaff_EBX;
  int unaff_ESI;
  char *unaff_EDI;
  undefined2 in_ES;
  int iStack_254;
  
  *unaff_EBX = *unaff_EBX + (char)((uint)in_EAX >> 8);
  *unaff_EDI = *unaff_EDI + (char)((uint)param_1 >> 8);
  cRam290046f3 = cRam290046f3 + (char)unaff_EBX;
  cRam3b0046f3 = cRam3b0046f3 + (char)((uint)param_2 >> 8);
  *in_EAX = *in_EAX + (char)in_EAX;
  *(int *)(unaff_ESI + 5) = (int)(in_EAX + *(int *)(unaff_ESI + 5));
  iStack_254 = CONCAT22(iStack_254._2_2_,in_ES);
  if (DAT_00512cd4 == 0) {
    DAT_00512cb8 = LocalAlloc(0x40,iStack_254 * 0xd8);
    if (DAT_00512cb8 == (HLOCAL)0x0) {
      FUN_00465b80(s__s__d____not_enough_memory_to_re_004a31c4);
      return 2000;
    }
    DAT_00512ccc = iStack_254;
    DAT_00512cd0 = 0;
    DAT_00512cd4 = 1;
  }
  return 0;
}


