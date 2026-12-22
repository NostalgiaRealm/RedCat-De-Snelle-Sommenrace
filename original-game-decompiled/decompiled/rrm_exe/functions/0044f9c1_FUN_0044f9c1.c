
/* ==== FUN_0044f9c1 @ 0044f9c1 ==== 
 * signature: undefined __fastcall FUN_0044f9c1(undefined4 param_1, int param_2)
 * body: 0044f9c1-0044f9c3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0044f9c1(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  char in_AH;
  int unaff_EBX;
  char *unaff_EDI;
  
  cVar2 = in(0xf9);
  pcVar1 = (char *)(param_2 + (int)unaff_EDI * 8);
  *pcVar1 = *pcVar1 + cVar2;
  pcVar1 = (char *)(param_2 + (int)unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(param_2 + (int)unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)param_2;
  *unaff_EDI = *unaff_EDI +
               in_AH + (char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8) +
               (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


