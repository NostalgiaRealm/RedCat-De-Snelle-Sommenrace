
/* ==== FUN_0044dca0 @ 0044dca0 ==== 
 * signature: undefined4 * __stdcall FUN_0044dca0(void)
 * body: 0044dca0-0044dce3
 */

undefined4 * FUN_0044dca0(void)

{
  void *pvVar1;
  
  if (DAT_00508fe4 == (undefined4 *)0x0) {
    pvVar1 = operator_new(0x35);
    if (pvVar1 != (void *)0x0) {
      DAT_00508fe4 = (undefined4 *)FUN_0044dbe0((int)pvVar1);
      FUN_0044e2c0(DAT_00508fe4);
      return DAT_00508fe4;
    }
    DAT_00508fe4 = (undefined4 *)0x0;
    FUN_0044e2c0((undefined4 *)0x0);
  }
  return DAT_00508fe4;
}


