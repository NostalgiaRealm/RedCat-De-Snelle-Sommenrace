
/* ==== FUN_00435ae0 @ 00435ae0 ==== 
 * signature: undefined __thiscall FUN_00435ae0(void * this, LPCWSTR param_1)
 * body: 00435ae0-00435c44
 */

void __thiscall FUN_00435ae0(void *this,LPCWSTR param_1)

{
  int *piVar1;
  LPCSTR lpString;
  int iVar2;
  BSTR psz;
  _union_2683 local_50;
  _union_2683 local_40;
  _union_2683 local_30;
  undefined4 *local_20;
  void *local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a930;
  local_10 = ExceptionList;
  local_20 = (undefined4 *)((int)this + 0x51);
  ExceptionList = &local_10;
  local_1c = this;
  piVar1 = FUN_00432a30(local_20,(int *)&local_18);
  local_11 = *piVar1 != 0;
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_11 != '\0') {
    if (param_1 == (LPCWSTR)0x0) {
      lpString = (LPCSTR)0x0;
    }
    else {
      lpString = &stack0xffffffa4;
      iVar2 = lstrlenW(param_1);
      FUN_00440bf0();
      WideCharToMultiByte(0,0,param_1,-1,&stack0xffffffa4,iVar2 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
      this = local_1c;
    }
    SetWindowTextA(*(HWND *)((int)this + 4),lpString);
    local_40.n2.vt = 0;
    local_8 = 0;
    local_50.n2.vt = 3;
    local_50._8_4_ = 10;
    psz = SysAllocString(param_1);
    local_8._0_1_ = 2;
    local_30.n2.vt = 0;
    FUN_0041bb40((VARIANTARG *)&local_30.n2);
    local_30.n2.vt = 8;
    local_30._8_4_ = SysAllocString(psz);
    if (((BSTR)local_30._8_4_ == (BSTR)0x0) && (psz != (BSTR)0x0)) {
      local_30.n2.vt = 10;
      local_30._8_4_ = (BSTR)0x8007000e;
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    SysFreeString(psz);
    FUN_00423b10((byte *)s__s__d____Calling_Navigate2___00468cf8);
    (**(code **)(*(int *)*local_20 + 0xd0))
              ((int *)*local_20,&local_30,&local_50,&local_40,&local_40,&local_40);
    VariantClear((VARIANTARG *)&local_30.n2);
    VariantClear((VARIANTARG *)&local_50.n2);
    VariantClear((VARIANTARG *)&local_40.n2);
  }
  ExceptionList = local_10;
  return;
}


