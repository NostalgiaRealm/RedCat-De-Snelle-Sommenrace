
/* ==== FUN_00433f50 @ 00433f50 ==== 
 * signature: int __thiscall FUN_00433f50(void * this, LPSTR param_1, int param_2)
 * body: 00433f50-00434015
 */

int __thiscall FUN_00433f50(void *this,LPSTR param_1,int param_2)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  int *piStack_28;
  LPCWSTR *ppWStack_24;
  LPCWSTR local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0044a7b8;
  local_10 = ExceptionList;
  local_14 = (LPCWSTR)0x0;
  piStack_28 = *(int **)((int)this + 4);
  ppWStack_24 = &local_14;
  local_8 = 0;
  ExceptionList = &local_10;
  (**(code **)(*piStack_28 + 0x6c))();
  lpWideCharStr = local_14;
  if (local_14 != (LPCWSTR)0x0) {
    iVar1 = lstrlenW(local_14);
    FUN_00440bf0();
    piStack_28 = (int *)((uint)piStack_28 & 0xffffff00);
    WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)&piStack_28,iVar1 * 2 + 2,(LPCSTR)0x0,
                        (LPBOOL)0x0);
    if (&stack0x00000000 != (undefined1 *)0x28) {
      lstrcpynA(param_1,(LPCSTR)&piStack_28,param_2);
      iVar1 = lstrlenA(param_1);
      SysFreeString(local_14);
      ExceptionList = local_10;
      return iVar1;
    }
  }
  if ((param_1 != (LPSTR)0x0) && (param_2 != 0)) {
    *param_1 = '\0';
  }
  SysFreeString(local_14);
  ExceptionList = local_10;
  return 0;
}


