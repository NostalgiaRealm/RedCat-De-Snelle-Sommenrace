
/* ==== FUN_00448550 @ 00448550 ==== 
 * signature: undefined __thiscall FUN_00448550(void * this, LPCSTR param_1)
 * body: 00448550-0044860b
 */

void __thiscall FUN_00448550(void *this,LPCSTR param_1)

{
  int iVar1;
  BSTR lpWideCharStr;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a968;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)0x0,0);
  lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,iVar1 - 1U);
  if (lpWideCharStr != (BSTR)0x0) {
    MultiByteToWideChar(0,0,param_1,-1,lpWideCharStr,iVar1 - 1U);
  }
  local_4 = 0;
  iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x84))(*(int **)((int)this + 4),lpWideCharStr);
  if (iVar1 != 0) {
    FUN_00448480(this,&stack0xffffffb8,0x32);
    FUN_004262e6((byte *)s__s__d____Error_navigating_frame___00474250);
  }
  SysFreeString(lpWideCharStr);
  ExceptionList = pvStack_14;
  return;
}


