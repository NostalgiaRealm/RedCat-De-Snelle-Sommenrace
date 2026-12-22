
/* ==== FUN_00476830 @ 00476830 ==== 
 * signature: undefined __stdcall FUN_00476830(void)
 * body: 00476830-004768ab
 */

void FUN_00476830(void)

{
  LPVOID pvVar1;
  
  if (DAT_0053073c == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_00530730 != 0) {
      pvVar1 = (LPVOID)(DAT_00530730 + -4);
      FUN_0048ff6e(DAT_00530730,0x48,*(int *)(DAT_00530730 + -4),FUN_004777f0);
      FUN_0048f970(pvVar1);
    }
  }
  if (DAT_0053073c != 0) {
    FUN_0048f970(DAT_00530740);
    DAT_0053073c = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


