
/* ==== FUN_00493e9e @ 00493e9e ==== 
 * signature: undefined __stdcall FUN_00493e9e(void)
 * body: 00493e9e-00493ee3
 */

void FUN_00493e9e(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_00540ba8 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_00540bac = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_004940d2((int)unaff_EDI);
  }
  return;
}


