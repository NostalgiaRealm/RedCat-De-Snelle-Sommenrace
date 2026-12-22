
/* ==== FUN_00406c64 @ 00406c64 ==== 
 * signature: undefined __stdcall FUN_00406c64(void)
 * body: 00406c64-00406ccb
 */

void FUN_00406c64(void)

{
  if (DAT_0043d404 != 0) {
    FUN_004067c3();
    (**(code **)(*DAT_0043d3d8 + 8))(DAT_0043d3d8);
    LocalReAlloc(DAT_0043d3e8,0,2);
    DAT_0043d404 = 0;
    DAT_0043d408 = 0;
    DAT_0043d40c = 0;
    DAT_0043d410 = 0;
    DAT_0043d414 = 0;
  }
  return;
}


