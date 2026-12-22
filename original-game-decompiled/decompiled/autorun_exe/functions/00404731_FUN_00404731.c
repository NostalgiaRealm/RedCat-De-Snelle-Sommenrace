
/* ==== FUN_00404731 @ 00404731 ==== 
 * signature: undefined __register FUN_00404731(void)
 * body: 00404731-00404732
 */

void FUN_00404731(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = DAT_00410008;
  if (*(int **)(unaff_EBP + -4) == DAT_00410008) {
    DAT_00410008 = (int *)**(undefined4 **)(unaff_EBP + -4);
  }
  else {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (*piVar1 == *(int *)(unaff_EBP + -4)) {
        *piVar1 = **(int **)(unaff_EBP + -4);
        return;
      }
    }
  }
  return;
}


