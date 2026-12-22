
/* ==== FUN_004013da @ 004013da ==== 
 * signature: undefined __stdcall FUN_004013da(void)
 * body: 004013da-004013ee
 */

void FUN_004013da(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00402190(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


