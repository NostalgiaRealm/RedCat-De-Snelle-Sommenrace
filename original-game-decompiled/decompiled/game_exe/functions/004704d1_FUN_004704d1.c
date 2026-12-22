
/* ==== FUN_004704d1 @ 004704d1 ==== 
 * signature: undefined __stdcall FUN_004704d1(void)
 * body: 004704d1-004704d9
 */

void FUN_004704d1(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(unaff_EBP + -0x2c);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_00515c8c = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_00515c90 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (iVar2 != 0)))) {
    __abnormal_termination();
    FUN_00470780((int)piVar1);
  }
  return;
}


