
/* ==== FUN_004463d0 @ 004463d0 ==== 
 * signature: bool __thiscall FUN_004463d0(void * this, LPCSTR param_1)
 * body: 004463d0-00446461
 */

bool __thiscall FUN_004463d0(void *this,LPCSTR param_1)

{
  int iVar1;
  BSTR lpWideCharStr;
  void *unaff_EBX;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a648;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)0x0,0);
  lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,iVar1 - 1U);
  if (lpWideCharStr != (BSTR)0x0) {
    MultiByteToWideChar(0,0,param_1,-1,lpWideCharStr,iVar1 - 1U);
  }
  local_4 = 0;
  iVar1 = (**(code **)(**(int **)((int)this + 4) + 0xf4))(*(int **)((int)this + 4),lpWideCharStr);
  SysFreeString(lpWideCharStr);
  ExceptionList = unaff_EBX;
  return iVar1 == 0;
}


