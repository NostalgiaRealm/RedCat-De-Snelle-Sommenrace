
/* ==== FUN_004100c0 @ 004100c0 ==== 
 * signature: undefined4 * __stdcall FUN_004100c0(void)
 * body: 004100c0-00410106
 */

undefined4 * FUN_004100c0(void)

{
  undefined4 *puVar1;
  
  if (DAT_004cb708 == (undefined4 *)0x0) {
    puVar1 = operator_new(0x114);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_004cb708 = FUN_0040fa70(puVar1);
      FUN_00410060(DAT_004cb708);
      return DAT_004cb708;
    }
    DAT_004cb708 = (undefined4 *)0x0;
    FUN_00410060((undefined4 *)0x0);
  }
  return DAT_004cb708;
}


