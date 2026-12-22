
/* ==== FUN_00439028 @ 00439028 ==== 
 * signature: undefined __cdecl FUN_00439028(int param_1)
 * body: 00439028-00439110
 */

void __cdecl FUN_00439028(int param_1)

{
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____call_help_function__co_00471580);
  }
  if ((*(int *)(DAT_0047cf28 + 8 + param_1 * 0x1c) == -1) ||
     ((&DAT_0047d0a8)[*(int *)(DAT_0047cf28 + 8 + param_1 * 0x1c) * 0x1c] == '\0')) {
    FUN_004265ba((byte *)s__s__d_____destroy_form__Unused_c_004715dc);
  }
  else if (*(int *)(&DAT_0047d0b8 + *(int *)(DAT_0047cf28 + 8 + param_1 * 0x1c) * 0x1c) != 0) {
    (**(code **)(&DAT_0047d0b8 + *(int *)(DAT_0047cf28 + 8 + param_1 * 0x1c) * 0x1c))
              (DAT_0047cf28 + param_1 * 0x1c);
  }
  return;
}


