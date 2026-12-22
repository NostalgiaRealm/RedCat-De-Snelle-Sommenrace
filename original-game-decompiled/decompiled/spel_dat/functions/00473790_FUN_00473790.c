
/* ==== FUN_00473790 @ 00473790 ==== 
 * signature: undefined __stdcall FUN_00473790(void)
 * body: 00473790-0047380e
 */

void FUN_00473790(void)

{
  LPVOID pvVar1;
  
  if (DAT_005304f4 == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_005304e8 != 0) {
      pvVar1 = (LPVOID)(DAT_005304e8 + -4);
      FUN_0048ff6e(DAT_005304e8,0xa9,*(int *)(DAT_005304e8 + -4),FUN_004749b0);
      FUN_0048f970(pvVar1);
    }
  }
  if (DAT_005304f4 != 0) {
    FUN_0048f970(DAT_005304f8);
    DAT_005304f4 = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


