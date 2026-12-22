
/* ==== FUN_004214a0 @ 004214a0 ==== 
 * signature: undefined __cdecl FUN_004214a0(int param_1, undefined4 param_2)
 * body: 004214a0-004214d7
 */

void __cdecl FUN_004214a0(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (0x13 < param_1)) {
    FUN_00465b80(s__s___d__Illegal_index_for_object_0048fee4);
  }
  (&DAT_004adcfc)[param_1 * 4] = param_2;
  return;
}


