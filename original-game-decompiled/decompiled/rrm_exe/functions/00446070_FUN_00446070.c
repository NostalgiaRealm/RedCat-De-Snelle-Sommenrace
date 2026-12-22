
/* ==== FUN_00446070 @ 00446070 ==== 
 * signature: int __thiscall FUN_00446070(void * this, LPSTR param_1, int param_2)
 * body: 00446070-00446161
 */

int __thiscall FUN_00446070(void *this,LPSTR param_1,int param_2)

{
  BSTR bstrString;
  int iVar1;
  LPSTR lpString;
  int **lpString2;
  int *piStack_40;
  BSTR pOStack_3c;
  _union_2683 local_24;
  BSTR local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0045a5d0;
  local_10 = ExceptionList;
  pOStack_3c = (BSTR)0x44609c;
  ExceptionList = &local_10;
  bstrString = FUN_0041f6a0(&DAT_00473e20,-1);
  lpString2 = (int **)0x0;
  local_24.n2.vt = 0;
  piStack_40 = *(int **)((int)this + 4);
  local_8 = 1;
  pOStack_3c = bstrString;
  local_14 = bstrString;
  iVar1 = (**(code **)(*piStack_40 + 0x20))();
  if ((iVar1 == 0) && (local_24.n2.vt == 8)) {
    if ((LPCWSTR)local_24._8_4_ != (LPCWSTR)0x0) {
      lpString2 = &piStack_40;
      iVar1 = lstrlenW((LPCWSTR)local_24._8_4_);
      FUN_0044dd90();
      piStack_40 = (int *)((uint)piStack_40 & 0xffffff00);
      WideCharToMultiByte(0,0,(LPCWSTR)local_24._8_4_,-1,(LPSTR)&piStack_40,iVar1 * 2 + 2,
                          (LPCSTR)0x0,(LPBOOL)0x0);
      bstrString = local_14;
    }
    lpString = lstrcpynA(param_1,(LPCSTR)lpString2,param_2);
    iVar1 = lstrlenA(lpString);
    VariantClear((VARIANTARG *)&local_24.n2);
    SysFreeString(bstrString);
  }
  else {
    *param_1 = '\0';
    VariantClear((VARIANTARG *)&local_24.n2);
    SysFreeString(bstrString);
    iVar1 = 0;
  }
  ExceptionList = local_10;
  return iVar1;
}


