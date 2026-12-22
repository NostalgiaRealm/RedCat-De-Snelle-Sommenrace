
/* ==== FUN_0046d5f0 @ 0046d5f0 ==== 
 * signature: undefined __stdcall FUN_0046d5f0(void)
 * body: 0046d5f0-0046d63a
 */

void FUN_0046d5f0(void)

{
  HLOCAL pvVar1;
  
  if (DAT_00512a90 != 0) {
    pvVar1 = LocalFree(DAT_00512a88);
    if (pvVar1 != (HLOCAL)0x0) {
      FUN_00465b80(s__s__d____failure_to_free_file_li_004a36e0);
      return;
    }
    FUN_00471fa0(DAT_00512a80);
    DAT_00512a90 = 0;
  }
  return;
}


