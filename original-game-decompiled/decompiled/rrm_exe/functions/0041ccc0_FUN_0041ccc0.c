
/* ==== FUN_0041ccc0 @ 0041ccc0 ==== 
 * signature: undefined FUN_0041ccc0(void)
 * body: 0041ccc0-0041cd49
 */

undefined1 * FUN_0041ccc0(void)

{
  undefined1 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459a8b;
  local_c = ExceptionList;
  if (DAT_0047742c == (undefined1 *)0x0) {
    ExceptionList = &local_c;
    FUN_004262e6((byte *)s__s__d____Creating_CDbRedcatNameS_00466e14);
    puVar1 = operator_new(0x10);
    local_4 = 0;
    if (puVar1 == (undefined1 *)0x0) {
      DAT_0047742c = (undefined1 *)0x0;
    }
    else {
      DAT_0047742c = FUN_0041cb80(puVar1);
    }
    local_4 = 0xffffffff;
    FUN_004262e6((byte *)s__s__d____Done_creating_CDbRedcat_00466de0);
  }
  ExceptionList = local_c;
  return DAT_0047742c;
}


