
/* ==== FUN_0048d604 @ 0048d604 ==== 
 * signature: undefined __stdcall FUN_0048d604(void)
 * body: 0048d604-0048d678
 */

void FUN_0048d604(void)

{
  int in_EAX;
  
  if (((*(int *)(in_EAX * 0x1c + 0x18 + DAT_00540478) == 0) || (in_EAX < 0)) ||
     (DAT_00540474 < in_EAX)) {
    FUN_00483730((byte *)s__s__d_____focus_control__control_004c7d14);
  }
  if (DAT_00540478 == 0) {
    FUN_00483730((byte *)s__s__d_____focus_control__No_acti_004c7ce8);
  }
  SetFocus(*(HWND *)(in_EAX * 0x1c + 0x18 + DAT_00540478));
  return;
}


