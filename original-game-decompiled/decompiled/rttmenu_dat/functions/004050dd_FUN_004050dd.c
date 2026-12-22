
/* ==== FUN_004050dd @ 004050dd ==== 
 * signature: undefined __cdecl FUN_004050dd(int param_1)
 * body: 004050dd-004051db
 */

void __cdecl FUN_004050dd(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int local_40;
  undefined4 local_3c [4];
  CHAR local_2c [8];
  CHAR local_24 [8];
  CHAR local_1c [8];
  undefined4 local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449b2f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004060d0(local_3c);
  local_8 = 0;
  FUN_0043f2ae(local_2c,&DAT_00454854);
  local_14 = 0;
  for (local_40 = 0; local_40 < 3; local_40 = local_40 + 1) {
    FUN_0043f2ae(local_1c,&DAT_00454858);
    DVar1 = GetPrivateProfileStringA(local_2c,local_1c,&DAT_0046d2b8,local_24,5,&DAT_0046c858);
    if (DVar1 == 0) break;
    uVar2 = FUN_004062f0(local_3c,(byte)local_40);
    if (uVar2 == 0) {
      FUN_00406320(local_3c,(byte)local_40);
    }
    else {
      FUN_00423b10((byte *)s_AZ___ERR___Duplicate_branch_ques_0045485c);
    }
  }
  FUN_004062c0(&DAT_0046caa0 + param_1 * 0x10,(int)local_3c);
  local_8 = 0xffffffff;
  FUN_00406110(local_3c);
  ExceptionList = local_10;
  return;
}


