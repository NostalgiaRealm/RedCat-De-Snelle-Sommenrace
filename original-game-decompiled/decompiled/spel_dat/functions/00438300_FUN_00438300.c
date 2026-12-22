
/* ==== FUN_00438300 @ 00438300 ==== 
 * signature: undefined4 __cdecl FUN_00438300(int param_1)
 * body: 00438300-00438347
 */

undefined4 __cdecl FUN_00438300(int param_1)

{
  if ((DAT_00500970 == 0) || (DAT_00500970 == 1)) {
    *(undefined4 *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 0;
  }
  FUN_00438350();
  return 1;
}


