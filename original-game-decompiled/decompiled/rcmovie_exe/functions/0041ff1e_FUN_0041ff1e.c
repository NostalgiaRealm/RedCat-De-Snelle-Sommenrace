
/* ==== FUN_0041ff1e @ 0041ff1e ==== 
 * signature: undefined __stdcall FUN_0041ff1e(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 0041ff1e-0041ff6c
 */

void FUN_0041ff1e(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x41ff46,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


