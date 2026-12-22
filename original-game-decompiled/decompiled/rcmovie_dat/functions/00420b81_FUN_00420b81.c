
/* ==== FUN_00420b81 @ 00420b81 ==== 
 * signature: undefined __fastcall FUN_00420b81(int param_1, int param_2)
 * body: 00420b81-00420b83
 */

void __fastcall FUN_00420b81(int param_1,int param_2)

{
  char *pcVar1;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  pcVar1 = (char *)(unaff_EBX + 0xbc40042 + param_1);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 0x1d) = *(undefined4 *)(unaff_ESI + param_1 * 4 + 0x1e);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 0x19) = *(undefined4 *)(unaff_ESI + param_1 * 4 + 0x1a);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 0x15) = *(undefined4 *)(unaff_ESI + param_1 * 4 + 0x16);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 0x11) = *(undefined4 *)(unaff_ESI + param_1 * 4 + 0x12);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 0xd) = *(undefined4 *)(unaff_ESI + param_1 * 4 + 0xe);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 9) = *(undefined4 *)(unaff_ESI + param_1 * 4 + 10);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 5) = *(undefined4 *)(unaff_ESI + param_1 * 4 + 6);
                    /* WARNING: Could not recover jumptable at 0x00420be7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00420ac7::switchdataD_00420bf0)[param_2 + 3])();
  return;
}


