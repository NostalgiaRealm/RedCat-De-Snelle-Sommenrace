
/* ==== FUN_004046f9 @ 004046f9 ==== 
 * signature: undefined FUN_004046f9(void)
 * body: 004046f9-004046fb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004046f9(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_retaddr;
  
  iVar3 = unaff_retaddr + 1;
  iVar2 = in_EAX + 1;
  pcVar1 = (char *)(unaff_retaddr + 0x41 + iVar2 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_retaddr + 0x41 + iVar2 * 2);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(iVar3 + iVar2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 2) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 3) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 4) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)(in_EAX + 4) >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 5) * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


