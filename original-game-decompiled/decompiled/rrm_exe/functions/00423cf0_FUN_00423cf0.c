
/* ==== FUN_00423cf0 @ 00423cf0 ==== 
 * signature: undefined __stdcall FUN_00423cf0(void)
 * body: 00423cf0-00423d1b
 */

void FUN_00423cf0(void)

{
  undefined1 *puVar1;
  
  if (DAT_00477808 == 0) {
    puVar1 = operator_new(0x2c);
    if (puVar1 != (undefined1 *)0x0) {
      DAT_00477808 = FUN_00423cb0(puVar1);
      return;
    }
    DAT_00477808 = 0;
  }
  return;
}


