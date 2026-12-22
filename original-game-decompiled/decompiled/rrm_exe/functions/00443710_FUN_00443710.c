
/* ==== FUN_00443710 @ 00443710 ==== 
 * signature: undefined __fastcall FUN_00443710(int param_1)
 * body: 00443710-0044371d
 */

void __fastcall FUN_00443710(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


