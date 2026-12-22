
/* ==== FUN_0044d93a @ 0044d93a ==== 
 * signature: undefined __stdcall FUN_0044d93a(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 0044d93a-0044d988
 */

void FUN_0044d93a(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x44d962,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


