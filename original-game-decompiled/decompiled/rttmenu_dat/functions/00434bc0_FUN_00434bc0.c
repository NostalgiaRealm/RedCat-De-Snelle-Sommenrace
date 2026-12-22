
/* ==== FUN_00434bc0 @ 00434bc0 ==== 
 * signature: undefined __fastcall FUN_00434bc0(undefined4 * param_1)
 * body: 00434bc0-00434c0d
 */

void __fastcall FUN_00434bc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044ce0c;
  param_1[8] = &PTR_FUN_0044cde8;
  param_1[9] = &PTR_FUN_0044cda0;
  param_1[10] = &PTR_FUN_0044cd78;
  param_1[0xb] = &PTR_FUN_0044cd3c;
  param_1[0xc] = &PTR_FUN_0044cd20;
  param_1[0xd] = &PTR_FUN_0044ccd8;
  param_1[0xe] = 1;
  InterlockedDecrement((LONG *)&DAT_00483274);
  FUN_0043b430(param_1);
  return;
}


