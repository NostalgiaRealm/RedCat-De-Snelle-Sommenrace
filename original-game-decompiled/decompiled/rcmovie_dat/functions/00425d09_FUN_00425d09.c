
/* ==== FUN_00425d09 @ 00425d09 ==== 
 * signature: undefined __fastcall FUN_00425d09(int param_1, int param_2)
 * body: 00425d09-00425d0b
 */

void __fastcall FUN_00425d09(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  
  out(*unaff_ESI,(short)param_2);
  pcVar1 = (char *)(unaff_retaddr + 0x42 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_retaddr + 0x42 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)param_2 + '\x01';
  pcVar1 = (char *)(unaff_retaddr + 0x42 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_retaddr + 0x42 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  pcVar1 = (char *)(unaff_EBX * 2 + 0x5d340042);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_EBX * 2 + 0x448b0042);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(undefined4 *)(unaff_EDI + -0x1c + param_1 * 4) = in_EAX;
  *(undefined4 *)(unaff_EDI + -0x18 + param_1 * 4) = unaff_ESI[param_1 + -5];
  *(undefined4 *)(unaff_EDI + -0x14 + param_1 * 4) = unaff_ESI[param_1 + -4];
  *(undefined4 *)(unaff_EDI + -0x10 + param_1 * 4) = unaff_ESI[param_1 + -3];
  *(undefined4 *)(unaff_EDI + -0xc + param_1 * 4) = unaff_ESI[param_1 + -2];
  *(undefined4 *)(unaff_EDI + -8 + param_1 * 4) = unaff_ESI[param_1 + -1];
  *(undefined4 *)(unaff_EDI + -4 + param_1 * 4) = unaff_ESI[param_1];
                    /* WARNING: Could not recover jumptable at 0x00425d6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00425c65::switchdataD_00425d78)[param_2 + 2])();
  return;
}


