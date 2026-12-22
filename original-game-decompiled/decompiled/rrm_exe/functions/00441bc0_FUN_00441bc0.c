
/* ==== FUN_00441bc0 @ 00441bc0 ==== 
 * signature: undefined4 * __fastcall FUN_00441bc0(undefined4 * param_1)
 * body: 00441bc0-00441c4f
 */

undefined4 * __fastcall FUN_00441bc0(undefined4 *param_1)

{
  code *pcVar1;
  undefined1 local_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcVar1 = DefWindowProcA_exref;
  pcStack_8 = FUN_0045a043;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *(undefined4 *)((int)param_1 + 0x15) = 0;
  *(code **)((int)param_1 + 0x19) = pcVar1;
  *(undefined4 *)((int)param_1 + 0x1d) = 0;
  *param_1 = &PTR_FUN_0045c0d8;
  *(undefined4 *)((int)param_1 + 0x51) = 0;
  local_4 = 1;
  FUN_00449e50((undefined4 *)((int)param_1 + 0x21));
  *(undefined1 *)((int)param_1 + 0x5a) = local_11;
  *(undefined4 *)((int)param_1 + 0x5e) = 0;
  *(undefined4 *)((int)param_1 + 0x62) = 0;
  *(undefined4 *)((int)param_1 + 0x66) = 0;
  *(undefined1 *)((int)param_1 + 0x6a) = local_11;
  *(undefined4 *)((int)param_1 + 0x6e) = 0;
  *(undefined4 *)((int)param_1 + 0x72) = 0;
  *(undefined4 *)((int)param_1 + 0x76) = 0;
  *param_1 = &PTR_FUN_0045c0c0;
  *(undefined4 *)((int)param_1 + 0x21) = &PTR_FUN_0045c070;
  ExceptionList = local_c;
  return param_1;
}


