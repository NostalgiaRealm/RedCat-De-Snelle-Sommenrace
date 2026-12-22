
/* ==== FUN_0043a440 @ 0043a440 ==== 
 * signature: bool __thiscall FUN_0043a440(void * this, LPCSTR param_1)
 * body: 0043a440-0043a4d7
 */

bool __thiscall FUN_0043a440(void *this,LPCSTR param_1)

{
  int iVar1;
  BSTR lpWideCharStr;
  void *unaff_EBP;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044ae78;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)0x0,0);
  lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,iVar1 - 1U);
  if (lpWideCharStr != (BSTR)0x0) {
    MultiByteToWideChar(0,0,param_1,-1,lpWideCharStr,iVar1 - 1U);
  }
  *(code **)((int)this + 0x2c) = FUN_0043a2a0;
  local_4 = 0;
  iVar1 = (**(code **)(**(int **)((int)this + 0x3c) + 0x6c))
                    (*(int **)((int)this + 0x3c),lpWideCharStr);
  *(undefined4 *)((int)this + 0x2c) = 0;
  SysFreeString(lpWideCharStr);
  ExceptionList = unaff_EBP;
  return iVar1 == 0;
}


