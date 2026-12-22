
/* ==== FUN_00414ff0 @ 00414ff0 ==== 
 * signature: undefined __stdcall FUN_00414ff0(void)
 * body: 00414ff0-00415009
 */

void FUN_00414ff0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a2210;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1[-1] = 0;
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x4a2dc8);
  return;
}


