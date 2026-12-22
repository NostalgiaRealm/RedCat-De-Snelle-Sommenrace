
/* ==== FUN_00401a80 @ 00401a80 ==== 
 * signature: int __stdcall FUN_00401a80(IID * param_1, LPCSTR param_2, int param_3)
 * body: 00401a80-00401cee
 */

int FUN_00401a80(IID *param_1,LPCSTR param_2,int param_3)

{
  IID *lpWideCharStr;
  LSTATUS LVar1;
  int iVar2;
  code *pcVar3;
  LPCSTR pCVar4;
  IID *hKey;
  BYTE local_78 [100];
  DWORD local_14 [2];
  IID *local_c;
  IID *local_8;
  
  pCVar4 = (LPCSTR)0x0;
  local_8 = (IID *)0x0;
  local_14[1] = 100;
  local_c = (IID *)0x0;
  StringFromCLSID(param_1,(LPOLESTR *)&local_c);
  OutputDebugStringA(param_2);
  OutputDebugStringA(&DAT_004633f0);
  param_1 = (IID *)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000000,s_Interface_004633e4,0,0x20019,(PHKEY)&param_1);
  lpWideCharStr = local_c;
  hKey = (IID *)0x0;
  if (LVar1 == 0) {
    local_8 = param_1;
    hKey = param_1;
  }
  pcVar3 = WideCharToMultiByte_exref;
  if (local_c != (IID *)0x0) {
    pCVar4 = &stack0xffffff7c;
    iVar2 = lstrlenW((LPCWSTR)local_c);
    FUN_0044dd90();
    pcVar3 = WideCharToMultiByte_exref;
    WideCharToMultiByte(0,0,(LPCWSTR)lpWideCharStr,-1,&stack0xffffff7c,iVar2 * 2 + 2,(LPCSTR)0x0,
                        (LPBOOL)0x0);
    hKey = local_8;
  }
  param_1 = (IID *)0x0;
  LVar1 = RegOpenKeyExA((HKEY)hKey,pCVar4,0,0x20019,(PHKEY)&param_1);
  if (LVar1 == 0) {
    iVar2 = 0;
    if (hKey != (IID *)0x0) {
      iVar2 = RegCloseKey((HKEY)hKey);
    }
    local_8 = param_1;
    hKey = param_1;
    if (iVar2 == 0) {
      local_78[0] = '\0';
      RegQueryValueExA((HKEY)param_1,(LPCSTR)0x0,(LPDWORD)0x0,local_14,local_78,local_14 + 1);
      OutputDebugStringA((LPCSTR)local_78);
      hKey = local_8;
      goto LAB_00401caf;
    }
  }
  param_1 = (IID *)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000000,s_CLSID_004633dc,0,0x20019,(PHKEY)&param_1);
  if (LVar1 == 0) {
    if (hKey != (IID *)0x0) {
      RegCloseKey((HKEY)hKey);
    }
    local_8 = param_1;
    hKey = param_1;
  }
  param_1 = local_c;
  if (local_c == (IID *)0x0) {
    pCVar4 = (LPCSTR)0x0;
  }
  else {
    pCVar4 = &stack0xffffff7c;
    iVar2 = lstrlenW((LPCWSTR)local_c);
    FUN_0044dd90();
    (*pcVar3)(0,0,param_1,0xffffffff,&stack0xffffff7c,iVar2 * 2 + 2,0,0);
    hKey = local_8;
  }
  param_1 = (IID *)0x0;
  LVar1 = RegOpenKeyExA((HKEY)hKey,pCVar4,0,0x20019,(PHKEY)&param_1);
  if (LVar1 == 0) {
    iVar2 = 0;
    if (hKey != (IID *)0x0) {
      iVar2 = RegCloseKey((HKEY)hKey);
    }
    local_8 = param_1;
    hKey = param_1;
    if (iVar2 == 0) {
      local_78[0] = '\0';
      RegQueryValueExA((HKEY)param_1,(LPCSTR)0x0,(LPDWORD)0x0,local_14,local_78,local_14 + 1);
      OutputDebugStringA(s__CLSID_____004633d0);
      OutputDebugStringA((LPCSTR)local_78);
      hKey = local_8;
      goto LAB_00401caf;
    }
  }
  param_1 = local_c;
  if (local_c == (IID *)0x0) {
    pCVar4 = (LPCSTR)0x0;
  }
  else {
    pCVar4 = &stack0xffffff7c;
    iVar2 = lstrlenW((LPCWSTR)local_c);
    FUN_0044dd90();
    (*pcVar3)(0,0,param_1,0xffffffff,&stack0xffffff7c,iVar2 * 2 + 2,0,0);
    hKey = local_8;
  }
  OutputDebugStringA(pCVar4);
LAB_00401caf:
  iVar2 = param_3;
  if (param_3 != 0) {
    OutputDebugStringA(s___failed_004633c4);
  }
  OutputDebugStringA(&DAT_004633c0);
  CoTaskMemFree(local_c);
  if (hKey != (IID *)0x0) {
    RegCloseKey((HKEY)hKey);
  }
  return iVar2;
}


