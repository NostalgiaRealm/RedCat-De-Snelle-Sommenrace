
/* ==== FUN_00425430 @ 00425430 ==== 
 * signature: undefined __stdcall FUN_00425430(void)
 * body: 00425430-0042545b
 */

void FUN_00425430(void)

{
  undefined4 *puVar1;
  
  if (DAT_00477810 == 0) {
    puVar1 = operator_new(4);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00477810 = FUN_00425420(puVar1);
      return;
    }
    DAT_00477810 = 0;
  }
  return;
}


