
/* ==== FUN_0045c6b4 @ 0045c6b4 ==== 
 * signature: int __stdcall FUN_0045c6b4(void)
 * body: 0045c6b4-0045c75a
 */

int FUN_0045c6b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_20;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c970;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00505b74 == 0) {
    ExceptionList = &local_10;
    FUN_004611f0(s__s__d____viewport_array_not_init_004987c8);
  }
  iVar1 = FUN_0045c687();
  puVar2 = (undefined4 *)FUN_0046cf20(0x40);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_0045c9a0(puVar2);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_0045af80(DAT_00505b70,iVar1);
  *puVar2 = local_20;
  ExceptionList = local_10;
  return iVar1;
}


