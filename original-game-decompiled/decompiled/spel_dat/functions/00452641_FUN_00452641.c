
/* ==== FUN_00452641 @ 00452641 ==== 
 * signature: undefined __stdcall FUN_00452641(void)
 * body: 00452641-0045264f
 */

void FUN_00452641(void)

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


