
/* ==== FUN_00433e70 @ 00433e70 ==== 
 * signature: undefined __fastcall FUN_00433e70(int param_1)
 * body: 00433e70-00433e7d
 */

void __fastcall FUN_00433e70(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


