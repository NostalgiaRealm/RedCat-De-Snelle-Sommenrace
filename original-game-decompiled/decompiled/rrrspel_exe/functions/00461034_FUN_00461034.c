
/* ==== FUN_00461034 @ 00461034 ==== 
 * signature: int __stdcall FUN_00461034(void)
 * body: 00461034-004610da
 */

int FUN_00461034(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_20;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481ec0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_0050d4ec == 0) {
    ExceptionList = &local_10;
    FUN_00465b80(s__s__d____viewport_array_not_init_0049fe80);
  }
  iVar1 = FUN_00461007();
  puVar2 = (undefined4 *)FUN_004718b0(0x40);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00461320(puVar2);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_004658f0(DAT_0050d4e8,iVar1);
  *puVar2 = local_20;
  ExceptionList = local_10;
  return iVar1;
}


