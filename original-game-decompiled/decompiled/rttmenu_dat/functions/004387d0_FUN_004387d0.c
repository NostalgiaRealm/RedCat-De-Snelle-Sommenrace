
/* ==== FUN_004387d0 @ 004387d0 ==== 
 * signature: undefined FUN_004387d0(void)
 * body: 004387d0-0043880c
 */

undefined4 * FUN_004387d0(void)

{
  undefined4 *puVar1;
  
  if (DAT_0048332c == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0048332c = (undefined4 *)0x0;
    }
    else {
      DAT_0048332c = FUN_004387a0(puVar1);
    }
    DAT_00483330 = GetCurrentThreadId();
  }
  return DAT_0048332c;
}


