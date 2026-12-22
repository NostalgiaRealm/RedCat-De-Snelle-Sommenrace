
/* ==== FUN_00404a24 @ 00404a24 ==== 
 * signature: undefined __register FUN_00404a24(int param_1)
 * body: 00404a24-00404a48
 */

void FUN_00404a24(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) {
LAB_00404a44:
      FUN_0040263c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00404a44;
  }
  return;
}


