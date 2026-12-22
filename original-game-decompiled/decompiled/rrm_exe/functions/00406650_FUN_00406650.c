
/* ==== FUN_00406650 @ 00406650 ==== 
 * signature: undefined __stdcall FUN_00406650(void)
 * body: 00406650-0040667b
 */

void FUN_00406650(void)

{
  undefined1 *puVar1;
  
  if (DAT_00476188 == 0) {
    puVar1 = operator_new(2);
    if (puVar1 != (undefined1 *)0x0) {
      DAT_00476188 = FUN_00406520(puVar1);
      return;
    }
    DAT_00476188 = 0;
  }
  return;
}


