
/* ==== FUN_0040efc0 @ 0040efc0 ==== 
 * signature: undefined4 __cdecl FUN_0040efc0(int param_1)
 * body: 0040efc0-0040f004
 */

undefined4 __cdecl FUN_0040efc0(int param_1)

{
  if ((param_1 < 8) && (-1 < param_1)) {
    (&DAT_004a90b0)[param_1 * 6] = 0xffffffff;
    (&DAT_004a90b8)[param_1 * 6] = 0xffffffff;
    (&DAT_004a90c0)[param_1 * 6] = 0;
    (&DAT_004a90b4)[param_1 * 6] = 0xffffffff;
    *(undefined4 *)(&DAT_004a90bc + param_1 * 0x18) = 0xffffffff;
    (&DAT_004a90c4)[param_1 * 6] = 0;
    return 1;
  }
  return 0;
}


