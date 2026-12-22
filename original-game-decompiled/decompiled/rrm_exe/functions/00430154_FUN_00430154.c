
/* ==== FUN_00430154 @ 00430154 ==== 
 * signature: undefined __stdcall FUN_00430154(void)
 * body: 00430154-004301bb
 */

void FUN_00430154(void)

{
  if (DAT_0047c9c8 != 0) {
    FUN_0042fcb3();
    (**(code **)(*DAT_0047c99c + 8))(DAT_0047c99c);
    LocalReAlloc(DAT_0047c9ac,0,2);
    DAT_0047c9c8 = 0;
    DAT_0047c9cc = 0;
    DAT_0047c9d0 = 0;
    DAT_0047c9d4 = 0;
    DAT_0047c9d8 = 0;
  }
  return;
}


