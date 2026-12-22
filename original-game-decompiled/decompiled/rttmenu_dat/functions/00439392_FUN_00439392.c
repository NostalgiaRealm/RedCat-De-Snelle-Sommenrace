
/* ==== FUN_00439392 @ 00439392 ==== 
 * signature: int __thiscall FUN_00439392(void * this, LPCSTR param_1, LPSTR param_2, int param_3)
 * body: 00439392-00439393
 */

int __thiscall FUN_00439392(void *this,LPCSTR param_1,LPSTR param_2,int param_3)

{
  int in_EAX;
  BSTR bstrString;
  int iVar1;
  LPSTR lpString;
  char unaff_BL;
  int **lpString2;
  int *piStack_3c;
  BSTR pOStack_38;
  _union_2683 _Stack_20;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  *(char *)(in_EAX + -0x6c) = *(char *)(in_EAX + -0x6c) + (char)this;
  *(char *)this = *(char *)this + unaff_BL;
  *(char *)(in_EAX + -0x6fffbc6c) = *(char *)(in_EAX + -0x6fffbc6c) + (char)in_EAX + '\x02';
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_0044ad10;
  pvStack_10 = ExceptionList;
  pOStack_38 = (BSTR)0x4393db;
  ExceptionList = &pvStack_10;
  bstrString = FUN_0041ba40(param_1,-1);
  lpString2 = (int **)0x0;
  _Stack_20.n2.vt = 0;
  piStack_3c = *(int **)((int)this + 4);
  uStack_8 = 1;
  pOStack_38 = bstrString;
  iVar1 = (**(code **)(*piStack_3c + 0x20))();
  if ((iVar1 == 0) && (_Stack_20.n2.vt == 8)) {
    if ((LPCWSTR)_Stack_20._8_4_ != (LPCWSTR)0x0) {
      lpString2 = &piStack_3c;
      iVar1 = lstrlenW((LPCWSTR)_Stack_20._8_4_);
      FUN_00440bf0();
      piStack_3c = (int *)((uint)piStack_3c & 0xffffff00);
      WideCharToMultiByte(0,0,(LPCWSTR)_Stack_20._8_4_,-1,(LPSTR)&piStack_3c,iVar1 * 2 + 2,
                          (LPCSTR)0x0,(LPBOOL)0x0);
    }
    lpString = lstrcpynA(param_2,(LPCSTR)lpString2,param_3);
    iVar1 = lstrlenA(lpString);
    VariantClear((VARIANTARG *)&_Stack_20.n2);
    SysFreeString(bstrString);
  }
  else {
    *param_2 = '\0';
    VariantClear((VARIANTARG *)&_Stack_20.n2);
    SysFreeString(bstrString);
    iVar1 = 0;
  }
  ExceptionList = pvStack_10;
  return iVar1;
}


