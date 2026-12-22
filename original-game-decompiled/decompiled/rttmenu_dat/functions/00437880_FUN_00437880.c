
/* ==== FUN_00437880 @ 00437880 ==== 
 * signature: undefined4 * __fastcall FUN_00437880(undefined4 * param_1)
 * body: 00437880-004378c8
 */

undefined4 * __fastcall FUN_00437880(undefined4 *param_1)

{
  FUN_0043b3d0(param_1);
  *param_1 = &PTR_FUN_0044ce0c;
  param_1[8] = &PTR_FUN_0044cde8;
  param_1[9] = &PTR_FUN_0044cda0;
  param_1[10] = &PTR_FUN_0044cd78;
  param_1[0xb] = &PTR_FUN_0044cd3c;
  param_1[0xc] = &PTR_FUN_0044cd20;
  param_1[0xd] = &PTR_FUN_0044ccd8;
  InterlockedIncrement((LONG *)&DAT_00483274);
  return param_1;
}


