
/* ==== FUN_0043879d @ 0043879d ==== 
 * signature: undefined __stdcall FUN_0043879d(void)
 * body: 0043879d-0043879f
 */

void FUN_0043879d(void)

{
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004818eb;
  pvStack_c = ExceptionList;
  if (DAT_004e5f10 == 0) {
    ExceptionList = &pvStack_c;
    puVar1 = (undefined4 *)FUN_004718b0(0x45);
    uStack_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_004e5f10 = FUN_00438760(puVar1);
      ExceptionList = pvStack_c;
      return;
    }
    DAT_004e5f10 = 0;
  }
  ExceptionList = pvStack_c;
  return;
}


