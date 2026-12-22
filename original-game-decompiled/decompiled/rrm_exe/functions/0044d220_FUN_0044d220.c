
/* ==== FUN_0044d220 @ 0044d220 ==== 
 * signature: undefined __fastcall FUN_0044d220(undefined4 * param_1)
 * body: 0044d220-0044d278
 */

void __fastcall FUN_0044d220(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045af38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0045c8e0;
  local_4 = 0;
  if ((LPVOID)param_1[2] != (LPVOID)0x0) {
    FUN_0044d596((LPVOID)param_1[2]);
    param_1[2] = 0;
  }
  FUN_0044d1b0(param_1);
  ExceptionList = local_c;
  return;
}


