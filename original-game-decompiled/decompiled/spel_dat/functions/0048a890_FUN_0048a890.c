
/* ==== FUN_0048a890 @ 0048a890 ==== 
 * signature: undefined4 __cdecl FUN_0048a890(int param_1)
 * body: 0048a890-0048a8ea
 */

undefined4 __cdecl FUN_0048a890(int param_1)

{
  if (DAT_00536184 == 0) {
    DAT_00536154 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00536154 == (HLOCAL)0x0) {
      FUN_00483730((byte *)s__s__d____not_enough_memory_to_re_004c6ea8);
      return 2000;
    }
    DAT_0053617c = param_1;
    DAT_00536180 = 0;
    DAT_00536184 = 1;
  }
  return 0;
}


