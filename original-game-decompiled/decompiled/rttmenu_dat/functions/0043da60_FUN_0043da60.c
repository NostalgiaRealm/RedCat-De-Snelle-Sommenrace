
/* ==== FUN_0043da60 @ 0043da60 ==== 
 * signature: undefined __fastcall FUN_0043da60(undefined4 * param_1)
 * body: 0043da60-0043dab8
 */

void __fastcall FUN_0043da60(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044b348;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0044d4d0;
  local_4 = 0;
  if ((LPVOID)param_1[2] != (LPVOID)0x0) {
    FUN_0043eed0((LPVOID)param_1[2]);
    param_1[2] = 0;
  }
  FUN_0043d9f0(param_1);
  ExceptionList = local_c;
  return;
}


