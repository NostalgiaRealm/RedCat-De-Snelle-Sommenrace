
/* ==== FUN_0047307a @ 0047307a ==== 
 * signature: undefined __stdcall FUN_0047307a(void)
 * body: 0047307a-0047308e
 */

void FUN_0047307a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00478ea0(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


