
/* ==== FUN_004046a1 @ 004046a1 ==== 
 * signature: undefined __register FUN_004046a1(void)
 * body: 004046a1-004046b5
 */

void FUN_004046a1(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  *(undefined4 *)(unaff_EBP + -8) = **(undefined4 **)(unaff_EBP + -8);
  if (*(int *)(unaff_EBP + -8) == 0) {
    return;
  }
  pcStack_8 = thunk_FUN_00402c10;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  (**(code **)(*(int *)(unaff_EBP + -8) + 4))(*(undefined4 *)(unaff_EBP + -4));
  *in_FS_OFFSET = uStack_c;
  FUN_004046a1();
  return;
}


