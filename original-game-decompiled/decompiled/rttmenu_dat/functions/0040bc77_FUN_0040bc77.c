
/* ==== FUN_0040bc77 @ 0040bc77 ==== 
 * signature: undefined4 __cdecl FUN_0040bc77(undefined4 param_1)
 * body: 0040bc77-0040bccd
 */

undefined4 __cdecl FUN_0040bc77(undefined4 param_1)

{
  int local_8;
  
  for (local_8 = 0; (local_8 < 1 && (-1 < (int)(&DAT_00457fd8)[local_8 * 0x1d]));
      local_8 = local_8 + 1) {
    (&DAT_00457fd8)[local_8 * 0x1d] = param_1;
    FUN_0040bb20(local_8);
  }
  return 0;
}


