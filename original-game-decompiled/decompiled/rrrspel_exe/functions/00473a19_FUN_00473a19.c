
/* ==== FUN_00473a19 @ 00473a19 ==== 
 * signature: undefined __fastcall FUN_00473a19(int param_1, int param_2)
 * body: 00473a19-00473a1b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00473a19(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int iVar2;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    iVar2 = unaff_EDI + 1;
    pcVar1 = (char *)(param_2 + 0x47 + iVar2);
    *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
    pcVar1 = (char *)(param_2 + 0x47 + iVar2);
    *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
    pcVar1 = (char *)(param_2 + 0x47 + iVar2);
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    pcVar1 = (char *)(param_2 + 0x47 + iVar2);
    *pcVar1 = *pcVar1 + (char)param_2;
    pcVar1 = (char *)(param_2 + 0x47 + iVar2);
    *pcVar1 = *pcVar1 + (char)param_1;
    pcVar1 = (char *)(param_2 + 0x47 + iVar2);
    *pcVar1 = *pcVar1 + (char)in_EAX;
    *(char *)(param_2 + iVar2) = *(char *)(param_2 + iVar2) + (char)((uint)unaff_EBX >> 8);
    *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(unaff_EDI + -0x10 + param_1 * 4) = in_EAX;
  *(undefined4 *)(unaff_EDI + -0xc + param_1 * 4) = *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -8 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -4 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x00473a7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00473975::switchdataD_00473a88)[param_2])();
  return;
}


