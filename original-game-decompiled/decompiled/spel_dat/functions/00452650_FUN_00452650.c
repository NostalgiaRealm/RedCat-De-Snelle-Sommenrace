
/* ==== FUN_00452650 @ 00452650 ==== 
 * signature: undefined __stdcall FUN_00452650(void)
 * body: 00452650-0045267b
 */

void FUN_00452650(void)

{
  undefined4 *puVar1;
  
  if (DAT_00509018 == 0) {
    puVar1 = operator_new(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00509018 = FUN_00452620(puVar1);
      return;
    }
    DAT_00509018 = 0;
  }
  return;
}


