
/* ==== FUN_0048fc33 @ 0048fc33 ==== 
 * signature: undefined __stdcall FUN_0048fc33(void)
 * body: 0048fc33-0048fc61
 */

void FUN_0048fc33(void)

{
  DAT_00542190 = _malloc(0x80);
  if (DAT_00542190 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_00542190 = 0;
  DAT_0054218c = DAT_00542190;
  return;
}


