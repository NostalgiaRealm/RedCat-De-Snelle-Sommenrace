
/* ==== FUN_0042bee8 @ 0042bee8 ==== 
 * signature: undefined __stdcall FUN_0042bee8(void)
 * body: 0042bee8-0042bf37
 */

void FUN_0042bee8(void)

{
  HLOCAL pvVar1;
  
  if (DAT_0047c8ec != 0) {
    pvVar1 = LocalFree(DAT_0047c8e4);
    if (pvVar1 == (HLOCAL)0x0) {
      FUN_0044e6be(DAT_0047c8dc);
      DAT_0047c8ec = 0;
    }
    else {
      FUN_004265ba((byte *)s__s__d____failure_to_free_file_li_0046bd48);
    }
  }
  return;
}


