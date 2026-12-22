
/* ==== FUN_00402060 @ 00402060 ==== 
 * signature: undefined __stdcall FUN_00402060(void)
 * body: 00402060-0040208b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402060(void)

{
  void *pvVar1;
  
  if (_DAT_00476074 == 0) {
    pvVar1 = operator_new(1);
    if (pvVar1 != (void *)0x0) {
      _DAT_00476074 = FUN_00402050(pvVar1);
      return;
    }
    _DAT_00476074 = 0;
  }
  return;
}


