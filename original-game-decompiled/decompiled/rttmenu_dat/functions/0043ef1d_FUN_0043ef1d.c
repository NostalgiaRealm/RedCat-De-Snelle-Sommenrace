
/* ==== FUN_0043ef1d @ 0043ef1d ==== 
 * signature: undefined __stdcall FUN_0043ef1d(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 0043ef1d-0043ef6b
 */

void FUN_0043ef1d(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x43ef45,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


