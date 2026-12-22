
/* ==== FUN_0044ffc1 @ 0044ffc1 ==== 
 * signature: undefined __stdcall FUN_0044ffc1(void)
 * body: 0044ffc1-00450006
 */

void FUN_0044ffc1(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0047d760 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0047d764 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_004501f5((int)unaff_EDI);
  }
  return;
}


