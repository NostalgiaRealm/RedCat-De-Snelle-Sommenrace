
/* ==== FUN_0042c98e @ 0042c98e ==== 
 * signature: undefined4 __thiscall FUN_0042c98e(void * this, undefined4 param_1)
 * body: 0042c98e-0042c98f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Variable defined which should be unmapped: param_1 */

undefined4 __thiscall FUN_0042c98e(void *this,undefined4 param_1)

{
  char *pcVar1;
  float unaff_EBX;
  int unaff_EDI;
  int in_GS_OFFSET;
  int unaff_retaddr;
  
  if (!SBORROW4(unaff_EDI,1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (char *)((int)*(undefined6 *)(in_GS_OFFSET + unaff_retaddr) + -0x75);
  *pcVar1 = *pcVar1 + (char)unaff_retaddr;
  FUN_00439e30(this,param_1);
  FUN_00418070(unaff_EBX);
  FUN_00436190(&DAT_004e5ee8,unaff_EDI + -1);
  return 1;
}


