
/* ==== FUN_0045ae90 @ 0045ae90 ==== 
 * signature: undefined * __stdcall FUN_0045ae90(void)
 * body: 0045ae90-0045aec2
 */

undefined * FUN_0045ae90(void)

{
  if ((DAT_005092b0 & 1) == 0) {
    DAT_005092b0 = DAT_005092b0 | 1;
    FUN_0045ae80((undefined4 *)&DAT_005092a8);
    FUN_0048fc21(0x45aed0);
  }
  return &DAT_005092a8;
}


