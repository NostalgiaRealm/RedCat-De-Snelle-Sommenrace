
/* ==== FUN_00412bf1 @ 00412bf1 ==== 
 * signature: undefined __stdcall FUN_00412bf1(void)
 * body: 00412bf1-00412ce5
 */

void FUN_00412bf1(void)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_0043d818 != 0) {
    for (; *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
        FUN_004017ca((byte *)s__s__d_____destroy_form__Unused_c_00434ad8);
      }
      else if (*(int *)(&DAT_0043db60 + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c) != 0) {
        (**(code **)(&DAT_0043db60 + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c))
                  (DAT_0043d818 + local_8 * 0x1c);
      }
    }
    DAT_0043d818 = 0;
    DAT_0043d814 = 0;
  }
  return;
}


