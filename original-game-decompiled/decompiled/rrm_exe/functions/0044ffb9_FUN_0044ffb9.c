
/* ==== FUN_0044ffb9 @ 0044ffb9 ==== 
 * signature: undefined FUN_0044ffb9(void)
 * body: 0044ffb9-0044ffc0
 */

void FUN_0044ffb9(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0047d760 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0047d764 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_004501f5((int)piVar1);
  }
  return;
}


