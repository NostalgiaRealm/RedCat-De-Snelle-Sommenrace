
/* ==== FUN_00448630 @ 00448630 ==== 
 * signature: int __thiscall FUN_00448630(void * this, LPSTR param_1, int param_2)
 * body: 00448630-004486ee
 */

int __thiscall FUN_00448630(void *this,LPSTR param_1,int param_2)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  int **lpString2;
  int *piStack_28;
  LPCWSTR *ppWStack_24;
  LPCWSTR local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0045a988;
  local_10 = ExceptionList;
  lpString2 = (int **)0x0;
  local_14 = (LPCWSTR)0x0;
  piStack_28 = *(int **)((int)this + 0x24);
  ppWStack_24 = &local_14;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*piStack_28 + 0x44))();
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
    lstrcpynA(param_1,(LPCSTR)lpString2,param_2);
    iVar1 = lstrlenA(param_1);
    SysFreeString(local_14);
  }
  else {
    if (param_1 != (LPSTR)0x0) {
      *param_1 = '\0';
    }
    SysFreeString(local_14);
    iVar1 = 0;
  }
  ExceptionList = local_10;
  return iVar1;
}


