
/* ==== FUN_0047e470 @ 0047e470 ==== 
 * signature: BOOL __cdecl FUN_0047e470(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 0047e470-0047e5a7
 */

BOOL __cdecl
FUN_0047e470(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_0051daa0 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_0051daa0 = 2;
    }
    else {
      DAT_0051daa0 = 1;
    }
  }
  if (DAT_0051daa0 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_0051da80;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_0051daa0;
  if (DAT_0051daa0 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_0051da90;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_0047fb40(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00473e50((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00473e50((undefined *)lpWideCharStr);
  }
  return param_6;
}


