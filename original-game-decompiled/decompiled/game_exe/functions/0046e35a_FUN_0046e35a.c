
/* ==== FUN_0046e35a @ 0046e35a ==== 
 * signature: undefined __stdcall FUN_0046e35a(void)
 * body: 0046e35a-0046e36e
 */

void FUN_0046e35a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00474160(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


