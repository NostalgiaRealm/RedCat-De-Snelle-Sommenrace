
/* ==== FUN_00433ad2 @ 00433ad2 ==== 
 * signature: undefined4 __stdcall FUN_00433ad2(void)
 * body: 00433ad2-00433b6b
 */

undefined4 FUN_00433ad2(void)

{
  void *local_8;
  
  if ((DAT_0047cb30 != 0) && (DAT_0047cb34 != 0)) {
    for (local_8 = (void *)0x0; (int)local_8 < DAT_0046f1e4; local_8 = (void *)((int)local_8 + 1)) {
      FUN_00433eaa(local_8,(int)local_8);
    }
    if (DAT_0047cb30 != 0) {
      if (DAT_0047cb28 != (LPVOID)0x0) {
        FUN_0044e58a(DAT_0047cb28);
      }
      DAT_0047cb30 = 0;
    }
    DAT_0046f1e4 = -1;
    DAT_0047cb28 = (LPVOID)0x0;
    DAT_0047cb34 = 0;
  }
  return 0;
}


