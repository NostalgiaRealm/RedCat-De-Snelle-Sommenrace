
/* ==== FUN_00460e90 @ 00460e90 ==== 
 * signature: undefined __stdcall FUN_00460e90(void)
 * body: 00460e90-00460ebb
 */

void FUN_00460e90(void)

{
  void *pvVar1;
  
  if (DAT_005094a0 == 0) {
    pvVar1 = operator_new(1);
    if (pvVar1 != (void *)0x0) {
      DAT_005094a0 = FUN_00460e80(pvVar1);
      return;
    }
    DAT_005094a0 = 0;
  }
  return;
}


