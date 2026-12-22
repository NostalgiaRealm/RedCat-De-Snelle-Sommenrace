
/* ==== FUN_00425df1 @ 00425df1 ==== 
 * signature: undefined __fastcall FUN_00425df1(undefined4 param_1, int param_2)
 * body: 00425df1-00425df3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00425df1(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  char in_CF;
  
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AH;
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)(param_2 + 4) >> 8);
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_ESI + 0x42 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AL + '^' + in_CF;
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + (char)param_2 + '\x06';
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


