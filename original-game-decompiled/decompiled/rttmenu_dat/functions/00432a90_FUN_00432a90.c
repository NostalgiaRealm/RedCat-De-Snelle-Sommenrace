
/* ==== FUN_00432a90 @ 00432a90 ==== 
 * signature: undefined __fastcall FUN_00432a90(int param_1)
 * body: 00432a90-00432aa7
 */

void __fastcall FUN_00432a90(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 4);
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


