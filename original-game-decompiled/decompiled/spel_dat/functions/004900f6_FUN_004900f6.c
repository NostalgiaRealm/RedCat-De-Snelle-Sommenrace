
/* ==== FUN_004900f6 @ 004900f6 ==== 
 * signature: undefined __stdcall FUN_004900f6(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 004900f6-00490144
 */

void FUN_004900f6(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x49011e,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


