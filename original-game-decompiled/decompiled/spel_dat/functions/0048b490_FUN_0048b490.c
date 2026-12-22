
/* ==== FUN_0048b490 @ 0048b490 ==== 
 * signature: undefined __stdcall FUN_0048b490(void)
 * body: 0048b490-0048b4da
 */

void FUN_0048b490(void)

{
  HLOCAL pvVar1;
  
  if (DAT_005361a4 != 0) {
    pvVar1 = LocalFree(DAT_0053619c);
    if (pvVar1 != (HLOCAL)0x0) {
      FUN_00483730((byte *)s__s__d____failure_to_free_file_li_004c73ac);
      return;
    }
    FUN_00490551(DAT_00536194);
    DAT_005361a4 = 0;
  }
  return;
}


