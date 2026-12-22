
/* ==== FUN_00458130 @ 00458130 ==== 
 * signature: undefined __stdcall FUN_00458130(void)
 * body: 00458130-0045815b
 */

void FUN_00458130(void)

{
  undefined1 *puVar1;
  
  if (DAT_00509280 == 0) {
    puVar1 = operator_new(0x24);
    if (puVar1 != (undefined1 *)0x0) {
      DAT_00509280 = FUN_00457fa0(puVar1);
      return;
    }
    DAT_00509280 = 0;
  }
  return;
}


