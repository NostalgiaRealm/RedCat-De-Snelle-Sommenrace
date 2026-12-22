
/* ==== FUN_1000db5e @ 1000db5e ==== 
 * signature: undefined __stdcall FUN_1000db5e(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 1000db5e-1000dbac
 */

void FUN_1000db5e(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x1000db86,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


