
/* ==== FUN_004346c0 @ 004346c0 ==== 
 * signature: undefined4 __stdcall FUN_004346c0(void)
 * body: 004346c0-00434701
 */

undefined4 FUN_004346c0(void)

{
  undefined4 local_8;
  
  if (DAT_0047cb34 != 0) {
    for (local_8 = (void *)0x0; (int)local_8 < DAT_0046f1e4; local_8 = (void *)((int)local_8 + 1)) {
      FUN_00433eaa(local_8,(int)local_8);
    }
  }
  return 0;
}


