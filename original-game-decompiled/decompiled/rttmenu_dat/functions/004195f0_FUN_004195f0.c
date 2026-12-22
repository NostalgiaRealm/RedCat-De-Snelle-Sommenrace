
/* ==== FUN_004195f0 @ 004195f0 ==== 
 * signature: int __stdcall FUN_004195f0(IID * param_1, LPCSTR param_2, int param_3)
 * body: 004195f0-004198c6
 */

int FUN_004195f0(IID *param_1,LPCSTR param_2,int param_3)

{
  HKEY pHVar1;
  LSTATUS LVar2;
  int iVar3;
  LPCSTR pCVar4;
  REGSAM RVar5;
  undefined1 *local_ac;
  LPCSTR local_a8;
  undefined1 *local_a4;
  LPCSTR local_a0;
  undefined1 *local_9c;
  LPCSTR local_98;
  int local_94;
  DWORD local_8c;
  LPOLESTR local_88;
  HKEY local_84;
  undefined4 local_80;
  LPCWSTR local_7c;
  BYTE local_78 [100];
  DWORD local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449c59;
  local_10 = ExceptionList;
  local_80 = 0;
  ExceptionList = &local_10;
  FUN_0041bc10(&local_84);
  local_8 = 0;
  local_8c = 100;
  local_88 = (LPCWSTR)0x0;
  StringFromCLSID(param_1,&local_88);
  OutputDebugStringA(param_2);
  OutputDebugStringA(&DAT_0045f6a4);
  FUN_00419990(&local_84,(HKEY)0x80000000,s_Interface_0045f698,0x20019);
  local_7c = local_88;
  if (local_88 == (LPCWSTR)0x0) {
    local_98 = (LPCSTR)0x0;
  }
  else {
    iVar3 = lstrlenW(local_88);
    local_94 = iVar3 * 2 + 2;
    FUN_00440bf0();
    local_9c = (undefined1 *)&local_ac;
    local_98 = (LPCSTR)FUN_004198d0((LPSTR)&local_ac,local_7c,local_94);
  }
  RVar5 = 0x20019;
  pCVar4 = local_98;
  pHVar1 = (HKEY)FUN_00419940(&local_84);
  LVar2 = FUN_00419990(&local_84,pHVar1,pCVar4,RVar5);
  if (LVar2 == 0) {
    local_78[0] = '\0';
    RegQueryValueExA(local_84,(LPCSTR)0x0,(LPDWORD)0x0,&local_14,local_78,&local_8c);
    OutputDebugStringA((LPCSTR)local_78);
  }
  else {
    FUN_00419990(&local_84,(HKEY)0x80000000,s_CLSID_0045f690,0x20019);
    local_7c = local_88;
    if (local_88 == (LPCWSTR)0x0) {
      local_a0 = (LPCSTR)0x0;
    }
    else {
      iVar3 = lstrlenW(local_88);
      local_94 = iVar3 * 2 + 2;
      FUN_00440bf0();
      local_a4 = (undefined1 *)&local_ac;
      local_a0 = (LPCSTR)FUN_004198d0((LPSTR)&local_ac,local_7c,local_94);
    }
    RVar5 = 0x20019;
    pCVar4 = local_a0;
    pHVar1 = (HKEY)FUN_00419940(&local_84);
    LVar2 = FUN_00419990(&local_84,pHVar1,pCVar4,RVar5);
    if (LVar2 == 0) {
      local_78[0] = '\0';
      RegQueryValueExA(local_84,(LPCSTR)0x0,(LPDWORD)0x0,&local_14,local_78,&local_8c);
      OutputDebugStringA(s__CLSID_____0045f684);
      OutputDebugStringA((LPCSTR)local_78);
    }
    else {
      local_7c = local_88;
      if (local_88 == (LPCWSTR)0x0) {
        local_a8 = (LPCSTR)0x0;
      }
      else {
        iVar3 = lstrlenW(local_88);
        local_94 = iVar3 * 2 + 2;
        FUN_00440bf0();
        local_ac = (undefined1 *)&local_ac;
        local_a8 = (LPCSTR)FUN_004198d0((LPSTR)&local_ac,local_7c,local_94);
      }
      OutputDebugStringA(local_a8);
    }
  }
  if (param_3 != 0) {
    OutputDebugStringA(s___failed_0045f678);
  }
  OutputDebugStringA(&DAT_0045f674);
  CoTaskMemFree(local_88);
  local_8 = 0xffffffff;
  FUN_00419920((CRegKey *)&local_84);
  ExceptionList = local_10;
  return param_3;
}


