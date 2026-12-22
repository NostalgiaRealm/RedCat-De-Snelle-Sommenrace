
/* ==== FUN_00405d96 @ 00405d96 ==== 
 * signature: undefined __stdcall FUN_00405d96(void)
 * body: 00405d96-00405f0e
 */

void FUN_00405d96(void)

{
  undefined8 uVar1;
  int local_8c;
  int local_88;
  CHAR local_84 [20];
  int local_70;
  int local_6c;
  CHAR local_68 [68];
  undefined8 local_24;
  CHAR local_1c [20];
  int local_8;
  
  FUN_0043f2ae(local_1c,(byte *)s_ChatPlayer_d_00454938);
  for (local_6c = 0; local_6c < 0x40; local_6c = local_6c + 1) {
    local_24 = FUN_004064c0((int)(&DAT_0046caa0 + local_6c * 0x10));
    uVar1 = FUN_004064c0((int)(&DAT_0046cea0 + local_6c * 0x10));
    local_8c = (int)uVar1;
    if ((local_8c != (int)local_24) ||
       (local_88 = (int)((ulonglong)uVar1 >> 0x20), local_88 != local_24._4_4_)) {
      _memset(local_68,0,0x41);
      local_70 = 0;
      local_8 = FUN_0041e470((int)(&DAT_0046caa0 + local_6c * 0x10));
      while ((local_8 != 0 && (local_70 < 0x40))) {
        if ((local_24 & 1) == 0) {
          local_68[local_70] = '0';
        }
        else {
          local_68[local_70] = '1';
          local_8 = local_8 + -1;
        }
        local_70 = local_70 + 1;
        local_24 = __aullshr(1,local_24._4_4_);
      }
      FUN_0043f2ae(local_84,(byte *)s_ChatBranch_d_00454948);
      if (local_68[0] == '\0') {
        local_68[0] = '0';
      }
      WritePrivateProfileStringA(local_1c,local_84,local_68,&DAT_0046c990);
    }
  }
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,&DAT_0046c990);
  return;
}


