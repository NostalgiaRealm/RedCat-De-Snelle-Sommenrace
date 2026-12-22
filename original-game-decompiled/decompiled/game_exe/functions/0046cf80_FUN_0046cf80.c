
/* ==== FUN_0046cf80 @ 0046cf80 ==== 
 * signature: undefined __stdcall FUN_0046cf80(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 0046cf80-0046cfd5
 */

void FUN_0046cf80(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x46cfac,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


