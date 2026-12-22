
/* ==== FUN_00443340 @ 00443340 ==== 
 * signature: int __stdcall FUN_00443340(void)
 * body: 00443340-004433e5
 */

int FUN_00443340(void)

{
  LSTATUS LVar1;
  HKEY local_20;
  DWORD local_1c [2];
  BYTE local_14 [20];
  
  local_20 = (HKEY)0x0;
  local_1c[0] = 0x14;
  local_1c[1] = 1;
  local_14[0] = '\0';
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Internet_Expl_00473b44,0,1,&local_20);
  if (LVar1 != 0) {
    FUN_004262e6((byte *)s_RegOpenFailed_00473b34);
  }
  LVar1 = RegQueryValueExA(local_20,s_Version_00473b2c,(LPDWORD)0x0,local_1c + 1,local_14,local_1c);
  RegCloseKey(local_20);
  if (LVar1 == 0) {
    FUN_004262e6((byte *)s__>_Installed_IE__s_<__00473b14);
    return (char)local_14[0] + 0x30;
  }
  return -1;
}


