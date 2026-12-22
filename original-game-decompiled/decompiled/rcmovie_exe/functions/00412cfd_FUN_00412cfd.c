
/* ==== FUN_00412cfd @ 00412cfd ==== 
 * signature: undefined __cdecl FUN_00412cfd(int param_1)
 * body: 00412cfd-00412e1d
 */

void __cdecl FUN_00412cfd(int param_1)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_0043d818 != 0) {
    FUN_00412bf1();
  }
  DAT_0043d818 = param_1;
  DAT_00433fd8 = 0xffffffff;
  DAT_0043d814 = 0;
  for (; *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
    if ((*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) ||
       ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
      FUN_004017ca((byte *)s__s__d_____destroy_form__Unused_c_00434b20);
    }
    else if (*(int *)(&DAT_0043db5c + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c) != 0) {
      (**(code **)(&DAT_0043db5c + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c))
                (DAT_0043d818 + local_8 * 0x1c,local_8);
    }
    DAT_0043d814 = DAT_0043d814 + 1;
  }
  DAT_0043d814 = DAT_0043d814 + -1;
  return;
}


