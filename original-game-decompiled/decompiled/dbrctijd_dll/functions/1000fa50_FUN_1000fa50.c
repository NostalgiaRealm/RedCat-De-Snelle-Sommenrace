
/* ==== FUN_1000fa50 @ 1000fa50 ==== 
 * signature: undefined __stdcall FUN_1000fa50(void)
 * body: 1000fa50-1000fa95
 */

void FUN_1000fa50(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_1002f684 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_1002f688 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_1000fc84((int)unaff_EDI);
  }
  return;
}


