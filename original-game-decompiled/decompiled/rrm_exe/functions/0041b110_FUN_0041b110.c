
/* ==== FUN_0041b110 @ 0041b110 ==== 
 * signature: undefined __stdcall FUN_0041b110(void)
 * body: 0041b110-0041b13e
 */

void FUN_0041b110(void)

{
  undefined4 *puVar1;
  
  if (DAT_00476244 == 0) {
    puVar1 = operator_new(0xac);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00476244 = FUN_0041b100(puVar1);
      return;
    }
    DAT_00476244 = 0;
  }
  return;
}


