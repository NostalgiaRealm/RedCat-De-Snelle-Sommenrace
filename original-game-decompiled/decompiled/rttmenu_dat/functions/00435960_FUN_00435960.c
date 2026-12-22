
/* ==== FUN_00435960 @ 00435960 ==== 
 * signature: undefined4 * __fastcall FUN_00435960(undefined4 * param_1)
 * body: 00435960-004359ef
 */

undefined4 * __fastcall FUN_00435960(undefined4 *param_1)

{
  code *pcVar1;
  undefined1 local_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcVar1 = DefWindowProcA_exref;
  pcStack_8 = FUN_0044a903;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *(undefined4 *)((int)param_1 + 0x15) = 0;
  *(code **)((int)param_1 + 0x19) = pcVar1;
  *(undefined4 *)((int)param_1 + 0x1d) = 0;
  *param_1 = &PTR_FUN_0044ce18;
  *(undefined4 *)((int)param_1 + 0x51) = 0;
  local_4 = 1;
  FUN_0043bb80((undefined4 *)((int)param_1 + 0x21));
  *(undefined1 *)((int)param_1 + 0x5a) = local_11;
  *(undefined4 *)((int)param_1 + 0x5e) = 0;
  *(undefined4 *)((int)param_1 + 0x62) = 0;
  *(undefined4 *)((int)param_1 + 0x66) = 0;
  *(undefined1 *)((int)param_1 + 0x6a) = local_11;
  *(undefined4 *)((int)param_1 + 0x6e) = 0;
  *(undefined4 *)((int)param_1 + 0x72) = 0;
  *(undefined4 *)((int)param_1 + 0x76) = 0;
  *param_1 = &PTR_FUN_0044cee4;
  *(undefined4 *)((int)param_1 + 0x21) = &PTR_FUN_0044ce94;
  ExceptionList = local_c;
  return param_1;
}


