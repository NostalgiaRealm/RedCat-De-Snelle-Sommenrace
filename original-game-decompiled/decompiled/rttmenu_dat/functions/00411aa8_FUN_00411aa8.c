
/* ==== FUN_00411aa8 @ 00411aa8 ==== 
 * signature: undefined __stdcall FUN_00411aa8(void)
 * body: 00411aa8-00411bae
 */

void FUN_00411aa8(void)

{
  POINT Point;
  HWND pHVar1;
  int *in_stack_ffffffe8;
  LONG local_14;
  int local_10;
  HWND local_c;
  undefined4 local_8;
  
  if (DAT_004720ac != '\0') {
    FUN_00426480(&stack0xffffffe8,&local_14,&local_8,in_stack_ffffffe8);
    Point.y = local_14;
    Point.x = (LONG)in_stack_ffffffe8;
    local_c = ChildWindowFromPoint(DAT_004734a4,Point);
    if (local_c != (HWND)0x0) {
      local_10 = 0;
      while (((*(int *)(DAT_004720a4 + 8 + local_10 * 0x1c) != -1 && (local_10 < 0x200)) &&
             (pHVar1 = (HWND)FUN_0042b5b0(local_10), local_c != pHVar1))) {
        local_10 = local_10 + 1;
      }
      if ((local_10 < 0x200) &&
         ((((*(int *)(DAT_004720a4 + 8 + local_10 * 0x1c) == 1 ||
            (*(int *)(DAT_004720a4 + 8 + local_10 * 0x1c) == 6)) ||
           (*(int *)(DAT_004720a4 + 8 + local_10 * 0x1c) == 7)) &&
          ((*(int *)(DAT_004720a4 + 0x10 + local_10 * 0x1c) != 1 &&
           (*(int *)(DAT_004720a4 + 0x10 + local_10 * 0x1c) != 2)))))) {
        FUN_0042adf0(local_10);
      }
    }
  }
  return;
}


