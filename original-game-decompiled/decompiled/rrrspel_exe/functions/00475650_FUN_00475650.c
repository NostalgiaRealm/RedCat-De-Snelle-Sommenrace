
/* ==== FUN_00475650 @ 00475650 ==== 
 * signature: undefined __stdcall FUN_00475650(void)
 * body: 00475650-00475690
 */

void FUN_00475650(void)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00484078;
  pcStack_10 = FUN_00475aa4;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (PTR_FUN_004a4d54 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &local_14;
    (*(code *)PTR_FUN_004a4d54)();
  }
  local_8 = 0xffffffff;
  FUN_004756be();
  ExceptionList = local_14;
  return;
}


