
/* ==== FUN_0046431a @ 0046431a ==== 
 * signature: undefined __fastcall FUN_0046431a(int param_1)
 * body: 0046431a-00464379
 */

void __fastcall FUN_0046431a(int param_1)

{
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = FUN_00481f4a;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_00461958((undefined4 *)(param_1 + 0x1bc));
  local_8 = local_8 & 0xffffff00;
  FUN_00461958((undefined4 *)(param_1 + 0x1ac));
  local_8 = 0xffffffff;
  FUN_004629e4();
  ExceptionList = local_10;
  return;
}


