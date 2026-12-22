
/* ==== FUN_004051dc @ 004051dc ==== 
 * signature: undefined __stdcall FUN_004051dc(void)
 * body: 004051dc-004052d4
 */

void FUN_004051dc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;
  undefined4 local_20 [4];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449b42;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00406390(local_20,0x46caa0);
  local_8 = 0;
  DAT_0046d2a0 = 0;
  for (; DAT_0046c538 < 3; DAT_0046c538 = DAT_0046c538 + 1) {
    local_24 = FUN_0040531a(local_20,&DAT_0046c970 + DAT_0046c538 * 10);
    if (local_24 == 0x40) {
      puVar1 = FUN_004052d5(local_3c);
      local_30 = *puVar1;
      local_2c = puVar1[1];
      local_28 = *(undefined2 *)(puVar1 + 2);
      iVar2 = DAT_0046c538 * 10;
      *(undefined4 *)(&DAT_0046c970 + iVar2) = local_30;
      *(undefined4 *)(&DAT_0046c974 + iVar2) = local_2c;
      *(undefined2 *)(&DAT_0046c978 + iVar2) = local_28;
    }
    else {
      FUN_004063c0(local_20,(byte)local_24);
      *(undefined4 *)(&DAT_0046c971 + DAT_0046c538 * 10) = 0;
    }
  }
  local_8 = 0xffffffff;
  FUN_00406110(local_20);
  ExceptionList = local_10;
  return;
}


