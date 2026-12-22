
/* ==== FUN_00412b08 @ 00412b08 ==== 
 * signature: undefined __cdecl FUN_00412b08(int param_1)
 * body: 00412b08-00412bf0
 */

void __cdecl FUN_00412b08(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____call_help_function__co_00434a34);
  }
  if ((*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) == -1) ||
     ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) * 0x1c] == '\0')) {
    FUN_004017ca((byte *)s__s__d_____destroy_form__Unused_c_00434a90);
  }
  else if (*(int *)(&DAT_0043db68 + *(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) * 0x1c) != 0) {
    (**(code **)(&DAT_0043db68 + *(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) * 0x1c))
              (DAT_0043d818 + param_1 * 0x1c);
  }
  return;
}


