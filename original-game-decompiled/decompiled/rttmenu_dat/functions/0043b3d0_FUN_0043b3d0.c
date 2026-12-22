
/* ==== FUN_0043b3d0 @ 0043b3d0 ==== 
 * signature: undefined __fastcall FUN_0043b3d0(undefined4 * param_1)
 * body: 0043b3d0-0043b423
 */

void __fastcall FUN_0043b3d0(undefined4 *param_1)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcA_exref;
  param_1[0xe] = 0;
  param_1[1] = 0;
  *(undefined4 *)((int)param_1 + 0x15) = 0;
  *(code **)((int)param_1 + 0x19) = pcVar1;
  param_1[0xd] = &PTR_FUN_0044d36c;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_0044d360;
  param_1[8] = &PTR_FUN_0044d33c;
  param_1[9] = &PTR_FUN_0044d2f4;
  param_1[10] = &PTR_FUN_0044d2cc;
  param_1[0xb] = &PTR_FUN_0044d290;
  param_1[0xc] = &PTR_FUN_0044d274;
  param_1[0xd] = &PTR_FUN_0044d22c;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}


