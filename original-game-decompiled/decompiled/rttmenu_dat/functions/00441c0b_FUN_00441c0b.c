
/* ==== FUN_00441c0b @ 00441c0b ==== 
 * signature: undefined __stdcall FUN_00441c0b(void)
 * body: 00441c0b-00441c50
 */

void FUN_00441c0b(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_004833fc = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_00483400 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_00441e3f((int)unaff_EDI);
  }
  return;
}


