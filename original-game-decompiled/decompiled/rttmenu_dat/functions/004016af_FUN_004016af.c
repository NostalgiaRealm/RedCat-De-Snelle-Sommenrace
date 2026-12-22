
/* ==== FUN_004016af @ 004016af ==== 
 * signature: undefined __fastcall FUN_004016af(undefined4 * param_1)
 * body: 004016af-004016ff
 */

void __fastcall FUN_004016af(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00449af9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_0044c3d0;
  local_8 = 0;
  FUN_00401827((int)param_1);
  local_8 = 0xffffffff;
  FUN_004012be(param_1);
  ExceptionList = local_10;
  return;
}


