
/* ==== FUN_0048fb2a @ 0048fb2a ==== 
 * signature: undefined __stdcall FUN_0048fb2a(void)
 * body: 0048fb2a-0048fb4a
 */

void FUN_0048fb2a(void)

{
  DAT_00540e1d = DAT_00540e1d | 1;
  FUN_0048fb4b();
  if ((DAT_00540e1e & 1) == 0) {
    DAT_00540e1e = DAT_00540e1e | 1;
  }
  FUN_0048fb57();
  return;
}


