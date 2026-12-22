
/* ==== FUN_1000fa48 @ 1000fa48 ==== 
 * signature: undefined __stdcall FUN_1000fa48(void)
 * body: 1000fa48-1000fa4f
 */

void FUN_1000fa48(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_1002f684 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_1002f688 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_1000fc84((int)piVar1);
  }
  return;
}


