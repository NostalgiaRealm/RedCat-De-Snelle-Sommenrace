
/* ==== FUN_004209e9 @ 004209e9 ==== 
 * signature: undefined __fastcall FUN_004209e9(int param_1, int param_2)
 * body: 004209e9-004209eb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004209e9(int param_1,int param_2)

{
  char *pcVar1;
  char in_AH;
  int unaff_EBX;
  
  pcVar1 = (char *)(param_2 + 1 + param_1);
  *pcVar1 = *pcVar1 + (char)((uint)(param_2 + 1) >> 8);
  pcVar1 = (char *)(param_2 + 2 + param_1);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(param_2 + 3 + param_1);
  *pcVar1 = *pcVar1 + in_AH;
  pcVar1 = (char *)(param_2 + 4 + param_1);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_2 + 5 + param_1);
  *pcVar1 = *pcVar1 + (char)(param_2 + 5);
  pcVar1 = (char *)(param_2 + 6 + param_1);
  *pcVar1 = *pcVar1 + (char)param_1;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


