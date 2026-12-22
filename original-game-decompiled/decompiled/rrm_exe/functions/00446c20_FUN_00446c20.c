
/* ==== FUN_00446c20 @ 00446c20 ==== 
 * signature: undefined FUN_00446c20(void)
 * body: 00446c20-00446c5c
 */

undefined4 * FUN_00446c20(void)

{
  undefined4 *puVar1;
  
  if (DAT_0047d690 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0047d690 = (undefined4 *)0x0;
    }
    else {
      DAT_0047d690 = FUN_00446bf0(puVar1);
    }
    DAT_0047d694 = GetCurrentThreadId();
  }
  return DAT_0047d690;
}


