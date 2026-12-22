
/* ==== FUN_00468c60 @ 00468c60 ==== 
 * signature: undefined __stdcall FUN_00468c60(void)
 * body: 00468c60-00468caa
 */

void FUN_00468c60(void)

{
  HLOCAL pvVar1;
  
  if (DAT_0050b118 != 0) {
    pvVar1 = LocalFree(DAT_0050b110);
    if (pvVar1 != (HLOCAL)0x0) {
      FUN_004611f0(s__s__d____failure_to_free_file_li_0049c028);
      return;
    }
    FUN_0046d630(DAT_0050b108);
    DAT_0050b118 = 0;
  }
  return;
}


