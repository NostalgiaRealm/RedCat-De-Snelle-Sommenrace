
/* ==== FUN_0044af00 @ 0044af00 ==== 
 * signature: undefined __fastcall FUN_0044af00(undefined4 * param_1)
 * body: 0044af00-0044af53
 */

void __fastcall FUN_0044af00(undefined4 *param_1)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcA_exref;
  param_1[0xe] = 0;
  param_1[1] = 0;
  *(undefined4 *)((int)param_1 + 0x15) = 0;
  *(code **)((int)param_1 + 0x19) = pcVar1;
  param_1[0xd] = &PTR_FUN_0045c708;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_0045c6fc;
  param_1[8] = &PTR_FUN_0045c6d8;
  param_1[9] = &PTR_FUN_0045c690;
  param_1[10] = &PTR_FUN_0045c668;
  param_1[0xb] = &PTR_FUN_0045c62c;
  param_1[0xc] = &PTR_FUN_0045c610;
  param_1[0xd] = &PTR_FUN_0045c5c8;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}


