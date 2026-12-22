
/* ==== FUN_00455cb9 @ 00455cb9 ==== 
 * signature: undefined __fastcall FUN_00455cb9(int param_1)
 * body: 00455cb9-00455d1d
 */

void __fastcall FUN_00455cb9(int param_1)

{
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = FUN_0047c7a1;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_00455fd0(param_1);
  FUN_004560ae(param_1);
  local_8 = local_8 & 0xffffff00;
  FUN_0045cfd8((undefined4 *)(param_1 + 0xa8));
  local_8 = 0xffffffff;
  FUN_004577af();
  ExceptionList = local_10;
  return;
}


