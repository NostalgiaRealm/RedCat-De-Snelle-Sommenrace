
/* ==== FUN_004461f0 @ 004461f0 ==== 
 * signature: int __thiscall FUN_004461f0(void * this, LPSTR param_1, int param_2)
 * body: 004461f0-00446280
 */

int __thiscall FUN_004461f0(void *this,LPSTR param_1,int param_2)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  LPSTR lpString;
  int *piStack_1c;
  LPCWSTR *ppWStack_18;
  LPCWSTR local_8;
  
  piStack_1c = *(int **)((int)this + 4);
  ppWStack_18 = &local_8;
  local_8 = this;
  iVar1 = (**(code **)(*piStack_1c + 0xe8))();
  lpWideCharStr = local_8;
  if ((iVar1 == 0) && (local_8 != (LPCWSTR)0x0)) {
    iVar1 = lstrlenW(local_8);
    FUN_0044dd90();
    piStack_1c = (int *)((uint)piStack_1c & 0xffffff00);
    WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)&piStack_1c,iVar1 * 2 + 2,(LPCSTR)0x0,
                        (LPBOOL)0x0);
    lpString = lstrcpynA(param_1,(LPCSTR)&piStack_1c,param_2);
    iVar1 = lstrlenA(lpString);
    SysFreeString(local_8);
    return iVar1;
  }
  return 0;
}


