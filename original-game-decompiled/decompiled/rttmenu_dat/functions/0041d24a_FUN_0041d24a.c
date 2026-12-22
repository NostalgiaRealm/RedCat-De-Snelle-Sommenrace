
/* ==== FUN_0041d24a @ 0041d24a ==== 
 * signature: undefined * __stdcall FUN_0041d24a(void)
 * body: 0041d24a-0041d287
 */

undefined * FUN_0041d24a(void)

{
  if ((DAT_00472fb0 & 1) == 0) {
    DAT_00472fb0 = DAT_00472fb0 | 1;
    FUN_0041d21a(&DAT_00472fc0);
    FUN_0043f45d(0x41d288);
  }
  return &DAT_00472fc0;
}


