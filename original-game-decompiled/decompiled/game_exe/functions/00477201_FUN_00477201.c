
/* ==== FUN_00477201 @ 00477201 ==== 
 * signature: undefined __fastcall FUN_00477201(undefined4 param_1, int param_2)
 * body: 00477201-00477203
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00477201(undefined4 param_1,int param_2)

{
  char *pcVar1;
  uint in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(param_2 + unaff_ESI * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(param_2 + unaff_ESI * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(param_2 + unaff_ESI * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(param_2 + 0x47 + unaff_ESI * 2);
  *pcVar1 = *pcVar1 + (char)(in_EAX & 0xffffff72);
  pcVar1 = (char *)(param_2 + 0x47 + unaff_ESI * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(param_2 + 0x47 + unaff_ESI * 2);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EDI + 0x76) = *(char *)(unaff_EDI + 0x76) + (char)((in_EAX & 0xffffff72) >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


