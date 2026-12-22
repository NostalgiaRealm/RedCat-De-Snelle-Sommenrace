
/* ==== FUN_00405f0f @ 00405f0f ==== 
 * signature: undefined __cdecl FUN_00405f0f(int param_1)
 * body: 00405f0f-00406075
 */

void __cdecl FUN_00405f0f(int param_1)

{
  DWORD DVar1;
  int local_94;
  int local_90;
  CHAR local_88 [20];
  CHAR local_74 [20];
  CHAR local_60 [20];
  int local_4c;
  CHAR local_48 [68];
  
  local_4c = FUN_004064e0();
  if (local_4c == -1) {
    local_4c = 10;
  }
  local_90 = param_1;
  if (param_1 + 1 == local_4c) {
    FUN_00405bd6(param_1);
  }
  else {
    while (local_90 = local_90 + 1, local_90 < local_4c) {
      FUN_0043f2ae(local_88,(byte *)s_ChatPlayer_d_00454958);
      FUN_0043f2ae(local_74,(byte *)s_ChatPlayer_d_00454968);
      for (local_94 = 0; local_94 < 0x40; local_94 = local_94 + 1) {
        FUN_0043f2ae(local_60,(byte *)s_ChatBranch_d_00454978);
        DVar1 = GetPrivateProfileStringA
                          (local_88,local_60,&DAT_0046d2dc,local_48,0x41,&DAT_0046c990);
        if (DVar1 == 0) {
          WritePrivateProfileStringA(local_74,local_60,(LPCSTR)0x0,&DAT_0046c990);
        }
        else {
          WritePrivateProfileStringA(local_74,local_60,local_48,&DAT_0046c990);
        }
      }
      WritePrivateProfileStringA(local_88,(LPCSTR)0x0,(LPCSTR)0x0,&DAT_0046c990);
    }
  }
  return;
}


