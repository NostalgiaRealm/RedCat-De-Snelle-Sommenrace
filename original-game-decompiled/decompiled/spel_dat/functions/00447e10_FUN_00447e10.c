
/* ==== FUN_00447e10 @ 00447e10 ==== 
 * signature: undefined __stdcall FUN_00447e10(void)
 * body: 00447e10-00447e3e
 */

void FUN_00447e10(void)

{
  undefined4 *puVar1;
  
  if (DAT_00508fd8 == 0) {
    puVar1 = operator_new(0x85);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00508fd8 = FUN_00447dd0(puVar1);
      return;
    }
    DAT_00508fd8 = 0;
  }
  return;
}


