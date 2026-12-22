
/* ==== FUN_00475211 @ 00475211 ==== 
 * signature: undefined __stdcall FUN_00475211(void)
 * body: 00475211-00475219
 */

void FUN_00475211(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(unaff_EBP + -0x2c);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0051d604 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0051d608 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (iVar2 != 0)))) {
    __abnormal_termination();
    FUN_004754c0((int)piVar1);
  }
  return;
}


