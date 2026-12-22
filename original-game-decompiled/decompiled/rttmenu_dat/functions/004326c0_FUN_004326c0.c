
/* ==== FUN_004326c0 @ 004326c0 ==== 
 * signature: undefined __fastcall FUN_004326c0(undefined4 * param_1)
 * body: 004326c0-0043271a
 */

void __fastcall FUN_004326c0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a4b8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  if (param_1 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_1 + 0xf;
  }
  piVar1 = (int *)*piVar1;
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_4 = 0xffffffff;
  FUN_00438c10(param_1);
  ExceptionList = pvStack_c;
  return;
}


