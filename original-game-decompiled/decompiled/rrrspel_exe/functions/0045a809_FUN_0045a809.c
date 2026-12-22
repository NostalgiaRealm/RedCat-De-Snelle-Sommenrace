
/* ==== FUN_0045a809 @ 0045a809 ==== 
 * signature: undefined __fastcall FUN_0045a809(int param_1)
 * body: 0045a809-0045a86d
 */

void __fastcall FUN_0045a809(int param_1)

{
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = FUN_00481cf1;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_0045ab20(param_1);
  FUN_0045abfe(param_1);
  local_8 = local_8 & 0xffffff00;
  FUN_00461958((undefined4 *)(param_1 + 0xa8));
  local_8 = 0xffffffff;
  FUN_0045c2ff();
  ExceptionList = local_10;
  return;
}


