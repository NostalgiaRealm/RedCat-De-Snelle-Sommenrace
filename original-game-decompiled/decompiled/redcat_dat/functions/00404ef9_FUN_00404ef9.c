
/* ==== FUN_00404ef9 @ 00404ef9 ==== 
 * signature: undefined FUN_00404ef9(void)
 * body: 00404ef9-00404efb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00404ef9(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  int unaff_retaddr;
  
  iVar2 = unaff_retaddr + -1;
  pcVar1 = (char *)(unaff_retaddr + 0x3f + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_retaddr + 0x3f + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)in_EAX + '\x01';
  pcVar1 = (char *)(iVar2 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(iVar2 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(iVar2 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(iVar2 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)(in_EAX + 4) >> 8);
  pcVar1 = (char *)(iVar2 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


