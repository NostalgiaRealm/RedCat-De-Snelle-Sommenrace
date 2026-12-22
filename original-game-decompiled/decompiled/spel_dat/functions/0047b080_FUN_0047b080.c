
/* ==== FUN_0047b080 @ 0047b080 ==== 
 * signature: undefined __stdcall FUN_0047b080(void)
 * body: 0047b080-0047b0fe
 */

void FUN_0047b080(void)

{
  LPVOID pvVar1;
  
  if (DAT_0053079c == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_00530790 != 0) {
      pvVar1 = (LPVOID)(DAT_00530790 + -4);
      FUN_0048ff6e(DAT_00530790,0xbc,*(int *)(DAT_00530790 + -4),FUN_0047bb30);
      FUN_0048f970(pvVar1);
    }
  }
  if (DAT_0053079c != 0) {
    FUN_0048f970(DAT_005307a0);
    DAT_0053079c = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


