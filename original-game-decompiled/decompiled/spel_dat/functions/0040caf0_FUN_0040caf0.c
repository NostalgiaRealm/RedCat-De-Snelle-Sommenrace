
/* ==== FUN_0040caf0 @ 0040caf0 ==== 
 * signature: undefined __stdcall FUN_0040caf0(void)
 * body: 0040caf0-0040cb1b
 */

void FUN_0040caf0(void)

{
  undefined1 *puVar1;
  
  if (DAT_004cb610 == 0) {
    puVar1 = operator_new(0x10);
    if (puVar1 != (undefined1 *)0x0) {
      DAT_004cb610 = FUN_0040ca50(puVar1);
      return;
    }
    DAT_004cb610 = 0;
  }
  return;
}


