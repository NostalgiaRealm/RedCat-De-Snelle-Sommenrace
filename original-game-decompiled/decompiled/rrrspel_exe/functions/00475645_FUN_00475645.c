
/* ==== FUN_00475645 @ 00475645 ==== 
 * signature: undefined __stdcall FUN_00475645(void)
 * body: 00475645-0047564f
 */

void FUN_00475645(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_00484078;
  pcStack_10 = FUN_00475aa4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_004a4d54 != (undefined *)0x0) {
    uStack_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_004a4d54)();
  }
  uStack_8 = 0xffffffff;
  FUN_004756be();
  ExceptionList = pvStack_14;
  return;
}


