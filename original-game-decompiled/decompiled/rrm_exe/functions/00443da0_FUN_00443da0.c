
/* ==== FUN_00443da0 @ 00443da0 ==== 
 * signature: undefined4 * __fastcall FUN_00443da0(undefined4 * param_1)
 * body: 00443da0-00443de8
 */

undefined4 * __fastcall FUN_00443da0(undefined4 *param_1)

{
  FUN_0044af00(param_1);
  *param_1 = &PTR_FUN_0045c224;
  param_1[8] = &PTR_FUN_0045c200;
  param_1[9] = &PTR_FUN_0045c1b8;
  param_1[10] = &PTR_FUN_0045c190;
  param_1[0xb] = &PTR_FUN_0045c154;
  param_1[0xc] = &PTR_FUN_0045c138;
  param_1[0xd] = &PTR_FUN_0045c0f0;
  InterlockedIncrement((LONG *)&DAT_0047d5ec);
  return param_1;
}


