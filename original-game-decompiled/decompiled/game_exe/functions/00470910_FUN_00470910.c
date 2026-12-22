
/* ==== FUN_00470910 @ 00470910 ==== 
 * signature: undefined __stdcall FUN_00470910(void)
 * body: 00470910-00470950
 */

void FUN_00470910(void)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0047e060;
  pcStack_10 = FUN_00470d64;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (PTR_FUN_0049d6a4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &local_14;
    (*(code *)PTR_FUN_0049d6a4)();
  }
  local_8 = 0xffffffff;
  FUN_0047097e();
  ExceptionList = local_14;
  return;
}


