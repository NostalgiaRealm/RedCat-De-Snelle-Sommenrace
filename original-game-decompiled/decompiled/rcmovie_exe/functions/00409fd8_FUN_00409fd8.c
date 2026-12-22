
/* ==== FUN_00409fd8 @ 00409fd8 ==== 
 * signature: undefined __stdcall FUN_00409fd8(void)
 * body: 00409fd8-0040a027
 */

void FUN_00409fd8(void)

{
  HLOCAL pvVar1;
  
  if (DAT_0043d430 != 0) {
    pvVar1 = LocalFree(DAT_0043d428);
    if (pvVar1 == (HLOCAL)0x0) {
      FUN_0041f2b8(DAT_0043d420);
      DAT_0043d430 = 0;
    }
    else {
      FUN_004017ca((byte *)s__s__d____failure_to_free_file_li_004313ac);
    }
  }
  return;
}


