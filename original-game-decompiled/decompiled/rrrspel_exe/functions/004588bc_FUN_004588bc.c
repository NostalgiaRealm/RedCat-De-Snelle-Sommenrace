
/* ==== FUN_004588bc @ 004588bc ==== 
 * signature: undefined __fastcall FUN_004588bc(int param_1)
 * body: 004588bc-0045891b
 */

void __fastcall FUN_004588bc(int param_1)

{
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = FUN_00481caa;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_00459900((undefined4 *)(param_1 + 0xa0));
  local_8 = local_8 & 0xffffff00;
  FUN_00459900((undefined4 *)(param_1 + 0x5a));
  local_8 = 0xffffffff;
  FUN_00459900((undefined4 *)(param_1 + 0x14));
  ExceptionList = local_10;
  return;
}


