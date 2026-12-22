
/* ==== FUN_00444de0 @ 00444de0 ==== 
 * signature: int __thiscall FUN_00444de0(void * this, LPSTR param_1, int param_2)
 * body: 00444de0-00444e91
 */

int __thiscall FUN_00444de0(void *this,LPSTR param_1,int param_2)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  LPSTR lpString;
  int **lpString2;
  int *piStack_28;
  LPCWSTR *ppWStack_24;
  LPCWSTR local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0045a3b8;
  local_10 = ExceptionList;
  lpString2 = (int **)0x0;
  local_14 = (LPCWSTR)0x0;
  piStack_28 = *(int **)((int)this + 0x3c);
  ppWStack_24 = &local_14;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*piStack_28 + 0x48))();
  lpWideCharStr = local_14;
  if (iVar1 == 0) {
    if (local_14 != (LPCWSTR)0x0) {
      lpString2 = &piStack_28;
      iVar1 = lstrlenW(local_14);
      FUN_0044dd90();
      piStack_28 = (int *)((uint)piStack_28 & 0xffffff00);
      WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)&piStack_28,iVar1 * 2 + 2,(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    lpString = lstrcpynA(param_1,(LPCSTR)lpString2,param_2);
    iVar1 = lstrlenA(lpString);
    SysFreeString(local_14);
  }
  else {
    SysFreeString(local_14);
    iVar1 = 0;
  }
  ExceptionList = local_10;
  return iVar1;
}


