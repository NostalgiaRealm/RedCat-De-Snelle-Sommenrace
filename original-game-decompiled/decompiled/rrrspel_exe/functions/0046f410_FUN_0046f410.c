
/* ==== FUN_0046f410 @ 0046f410 ==== 
 * signature: undefined4 __cdecl FUN_0046f410(int param_1)
 * body: 0046f410-0046f46a
 */

undefined4 __cdecl FUN_0046f410(int param_1)

{
  if (DAT_00512cd4 == 0) {
    DAT_00512cb8 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00512cb8 == (HLOCAL)0x0) {
      FUN_00465b80(s__s__d____not_enough_memory_to_re_004a31c4);
      return 2000;
    }
    DAT_00512ccc = param_1;
    DAT_00512cd0 = 0;
    DAT_00512cd4 = 1;
  }
  return 0;
}


