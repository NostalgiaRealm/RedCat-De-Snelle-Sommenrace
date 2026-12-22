
/* ==== FUN_00405c2e @ 00405c2e ==== 
 * signature: undefined __stdcall FUN_00405c2e(void)
 * body: 00405c2e-00405d95
 */

void FUN_00405c2e(void)

{
  DWORD DVar1;
  int local_94;
  char *local_90;
  undefined4 local_8c [4];
  CHAR local_7c [16];
  int local_6c;
  CHAR local_68 [68];
  CHAR local_24 [20];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449b6b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0043f2ae(local_24,(byte *)s_ChatPlayer_d_00454918);
  for (local_6c = 0; local_6c < 0x40; local_6c = local_6c + 1) {
    FUN_0043fed5(local_7c,0x10,(byte *)s_ChatBranch_d_00454928);
    DVar1 = GetPrivateProfileStringA(local_24,local_7c,&DAT_0046d2d8,local_68,0x41,&DAT_0046c990);
    if (DVar1 == 0) {
      FUN_004062c0(&DAT_0046caa0 + local_6c * 0x10,(int)(&DAT_0046cea0 + local_6c * 0x10));
    }
    else {
      FUN_004060d0(local_8c);
      local_8 = 0;
      local_90 = local_68;
      for (local_94 = 0; (*local_90 != '\0' && (local_94 < 0x40)); local_94 = local_94 + 1) {
        if (*local_90 == '1') {
          FUN_00406320(local_8c,(byte)local_94);
        }
        local_90 = local_90 + 1;
      }
      FUN_004062c0(&DAT_0046caa0 + local_6c * 0x10,(int)local_8c);
      local_8 = 0xffffffff;
      FUN_00406110(local_8c);
    }
  }
  ExceptionList = local_10;
  return;
}


