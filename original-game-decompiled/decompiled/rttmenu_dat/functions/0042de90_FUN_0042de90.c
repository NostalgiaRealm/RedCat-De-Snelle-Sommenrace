
/* ==== FUN_0042de90 @ 0042de90 ==== 
 * signature: undefined __stdcall FUN_0042de90(void)
 * body: 0042de90-0042deda
 */

void FUN_0042de90(void)

{
  HLOCAL pvVar1;
  
  if (DAT_0048296c != 0) {
    pvVar1 = LocalFree(DAT_00482964);
    if (pvVar1 != (HLOCAL)0x0) {
      FUN_00423d00((byte *)s__s__d____failure_to_free_file_li_004673ec);
      return;
    }
    FUN_00440873(DAT_0048295c);
    DAT_0048296c = 0;
  }
  return;
}


