
/* ==== FUN_0046ecf9 @ 0046ecf9 ==== 
 * signature: undefined __fastcall FUN_0046ecf9(int param_1, int param_2)
 * body: 0046ecf9-0046ecfb
 */

void __fastcall FUN_0046ecf9(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_retaddr;
  
  uVar2 = in((short)param_2);
  pcVar1 = (char *)(unaff_EBP * 9 + 0x46);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBP * 9 + 0x46);
  *pcVar1 = *pcVar1 + (char)uVar2;
  pcVar1 = (char *)(unaff_EBP * 8 + -0x12cbffba);
  *pcVar1 = *pcVar1 + unaff_BH;
  pcVar1 = (char *)(unaff_EBP * 8 + -0x12dbffba);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_EBP * 8 + 0x448b0046);
  *pcVar1 = *pcVar1 + unaff_BL;
  *(undefined4 *)(unaff_retaddr + -0x1c + param_1 * 4) = uVar2;
  *(undefined4 *)(unaff_retaddr + -0x18 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x15 + param_1 * 4);
  *(undefined4 *)(unaff_retaddr + -0x14 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x11 + param_1 * 4);
  *(undefined4 *)(unaff_retaddr + -0x10 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0xd + param_1 * 4);
  *(undefined4 *)(unaff_retaddr + -0xc + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -9 + param_1 * 4);
  *(undefined4 *)(unaff_retaddr + -8 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -5 + param_1 * 4);
  *(undefined4 *)(unaff_retaddr + -4 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -1 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x0046ed5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_0046ec55::switchdataD_0046ed68)[param_2])();
  return;
}


