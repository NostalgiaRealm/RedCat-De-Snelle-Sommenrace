
/* ==== FUN_00443df0 @ 00443df0 ==== 
 * signature: undefined __fastcall FUN_00443df0(undefined4 * param_1)
 * body: 00443df0-00443e3d
 */

void __fastcall FUN_00443df0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0045c224;
  param_1[8] = &PTR_FUN_0045c200;
  param_1[9] = &PTR_FUN_0045c1b8;
  param_1[10] = &PTR_FUN_0045c190;
  param_1[0xb] = &PTR_FUN_0045c154;
  param_1[0xc] = &PTR_FUN_0045c138;
  param_1[0xd] = &PTR_FUN_0045c0f0;
  param_1[0xe] = 1;
  InterlockedDecrement((LONG *)&DAT_0047d5ec);
  FUN_0044af60(param_1);
  return;
}


