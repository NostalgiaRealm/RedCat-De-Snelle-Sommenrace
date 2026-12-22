
/* ==== FUN_004214e0 @ 004214e0 ==== 
 * signature: undefined4 __cdecl FUN_004214e0(int param_1)
 * body: 004214e0-00421510
 */

undefined4 __cdecl FUN_004214e0(int param_1)

{
  if ((param_1 < 0) || (0x13 < param_1)) {
    FUN_00465b80(s__s___d__Illegal_index_for_object_0048ff54);
  }
  return (&DAT_004adcfc)[param_1 * 4];
}


