
/* ==== FUN_00438c10 @ 00438c10 ==== 
 * signature: undefined __fastcall FUN_00438c10(undefined4 * param_1)
 * body: 00438c10-00438c2d
 */

void __fastcall FUN_00438c10(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0044c720;
  if (param_1 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_1 + 1;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


