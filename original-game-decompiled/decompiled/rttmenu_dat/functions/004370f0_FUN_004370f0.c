
/* ==== FUN_004370f0 @ 004370f0 ==== 
 * signature: int __stdcall FUN_004370f0(void)
 * body: 004370f0-00437195
 */

int FUN_004370f0(void)

{
  LSTATUS LVar1;
  HKEY local_20;
  DWORD local_1c [2];
  BYTE local_14 [20];
  
  local_20 = (HKEY)0x0;
  local_1c[0] = 0x14;
  local_1c[1] = 1;
  local_14[0] = '\0';
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Internet_Expl_004694c4,0,1,&local_20);
  if (LVar1 != 0) {
    FUN_00423b10((byte *)s_RegOpenFailed_004694b4);
  }
  LVar1 = RegQueryValueExA(local_20,s_Version_004694ac,(LPDWORD)0x0,local_1c + 1,local_14,local_1c);
  RegCloseKey(local_20);
  if (LVar1 == 0) {
    FUN_00423b10((byte *)s__>_Installed_IE__s_<__00469494);
    return (char)local_14[0] + 0x30;
  }
  return -1;
}


