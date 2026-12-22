
/* ==== FUN_004056bb @ 004056bb ==== 
 * signature: undefined __cdecl FUN_004056bb(int param_1)
 * body: 004056bb-004057c8
 */

void __cdecl FUN_004056bb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30 [4];
  int local_20;
  undefined1 local_1c;
  int local_1b;
  int local_17;
  undefined1 local_13;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449b55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00406390(local_30,(int)(&DAT_0046caa0 + param_1 * 0x10));
  local_8 = 0;
  local_20 = FUN_0041e470((int)(&DAT_0046caa0 + param_1 * 0x10));
  local_1c = 1;
  local_1b = param_1;
  DAT_0046d2a0 = 0;
  FUN_004057f2();
  while (((local_20 != 0 && (DAT_0046c538 < 3)) && (iVar1 = FUN_00405352(local_30), iVar1 != 0x40)))
  {
    local_1c = 1;
    local_1b = param_1;
    local_17 = iVar1;
    uVar2 = FUN_00405801();
    local_13 = (undefined1)uVar2;
    FUN_004057c9((undefined4 *)&local_1c);
    FUN_004063c0(local_30,(byte)iVar1);
    DAT_0046c538 = DAT_0046c538 + 1;
    local_20 = local_20 + -1;
  }
  if (DAT_0046c538 < 3) {
    FUN_004051dc();
  }
  local_8 = 0xffffffff;
  FUN_00406110(local_30);
  ExceptionList = local_10;
  return;
}


