
/* ==== FUN_00421fed @ 00421fed ==== 
 * signature: undefined __cdecl FUN_00421fed(int param_1)
 * body: 00421fed-00422037
 */

void __cdecl FUN_00421fed(int param_1)

{
  if (DAT_00500226 != 0) {
    if ((param_1 < 0) || (0x13 < param_1)) {
      FUN_00483730((byte *)s__s___d__Illegal_index_for_object_004ae118);
    }
    (&DAT_004d07c0)[param_1 * 4] = 0;
    (&DAT_004d07c4)[param_1 * 4] = 0;
  }
  return;
}


