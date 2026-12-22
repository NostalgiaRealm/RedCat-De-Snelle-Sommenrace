
/* ==== FUN_00441c03 @ 00441c03 ==== 
 * signature: undefined FUN_00441c03(void)
 * body: 00441c03-00441c0a
 */

void FUN_00441c03(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_004833fc = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_00483400 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_00441e3f((int)piVar1);
  }
  return;
}


