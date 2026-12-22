
/* ==== FUN_00445770 @ 00445770 ==== 
 * signature: undefined __fastcall FUN_00445770(undefined4 * param_1)
 * body: 00445770-0044578d
 */

void __fastcall FUN_00445770(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0045bbf0;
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


