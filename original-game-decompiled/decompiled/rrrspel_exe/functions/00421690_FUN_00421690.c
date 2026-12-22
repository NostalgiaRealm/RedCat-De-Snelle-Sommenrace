
/* ==== FUN_00421690 @ 00421690 ==== 
 * signature: undefined __cdecl FUN_00421690(int param_1)
 * body: 00421690-004216d7
 */

void __cdecl FUN_00421690(int param_1)

{
  if (DAT_004dcfa4 != 0) {
    if ((param_1 < 0) || (0x13 < param_1)) {
      FUN_00465b80(s__s___d__Illegal_index_for_object_00490010);
    }
    (&DAT_004adcf8)[param_1 * 4] = 0;
    (&DAT_004adcfc)[param_1 * 4] = 0;
  }
  return;
}


