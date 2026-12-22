
/* ==== FUN_004393b0 @ 004393b0 ==== 
 * signature: int __thiscall FUN_004393b0(void * this, LPCSTR param_1, LPSTR param_2, int param_3)
 * body: 004393b0-004394a0
 */

int __thiscall FUN_004393b0(void *this,LPCSTR param_1,LPSTR param_2,int param_3)

{
  BSTR bstrString;
  int iVar1;
  LPSTR lpString;
  int **lpString2;
  int *piStack_3c;
  BSTR pOStack_38;
  _union_2683 local_20;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044ad10;
  local_10 = ExceptionList;
  pOStack_38 = (BSTR)0x4393db;
  ExceptionList = &local_10;
  bstrString = FUN_0041ba40(param_1,-1);
  lpString2 = (int **)0x0;
  local_20.n2.vt = 0;
  piStack_3c = *(int **)((int)this + 4);
  local_8 = 1;
  pOStack_38 = bstrString;
  iVar1 = (**(code **)(*piStack_3c + 0x20))();
  if ((iVar1 == 0) && (local_20.n2.vt == 8)) {
    if ((LPCWSTR)local_20._8_4_ != (LPCWSTR)0x0) {
      lpString2 = &piStack_3c;
      iVar1 = lstrlenW((LPCWSTR)local_20._8_4_);
      FUN_00440bf0();
      piStack_3c = (int *)((uint)piStack_3c & 0xffffff00);
      WideCharToMultiByte(0,0,(LPCWSTR)local_20._8_4_,-1,(LPSTR)&piStack_3c,iVar1 * 2 + 2,
                          (LPCSTR)0x0,(LPBOOL)0x0);
    }
    lpString = lstrcpynA(param_2,(LPCSTR)lpString2,param_3);
    iVar1 = lstrlenA(lpString);
    VariantClear((VARIANTARG *)&local_20.n2);
    SysFreeString(bstrString);
  }
  else {
    *param_2 = '\0';
    VariantClear((VARIANTARG *)&local_20.n2);
    SysFreeString(bstrString);
    iVar1 = 0;
  }
  ExceptionList = local_10;
  return iVar1;
}


