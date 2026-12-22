
/* ==== FUN_0040ee10 @ 0040ee10 ==== 
 * signature: undefined4 __cdecl FUN_0040ee10(int param_1)
 * body: 0040ee10-0040ee54
 */

undefined4 __cdecl FUN_0040ee10(int param_1)

{
  if ((param_1 < 8) && (-1 < param_1)) {
    (&DAT_004a1970)[param_1 * 6] = 0xffffffff;
    (&DAT_004a1978)[param_1 * 6] = 0xffffffff;
    (&DAT_004a1980)[param_1 * 6] = 0;
    (&DAT_004a1974)[param_1 * 6] = 0xffffffff;
    *(undefined4 *)(&DAT_004a197c + param_1 * 0x18) = 0xffffffff;
    (&DAT_004a1984)[param_1 * 6] = 0;
    return 1;
  }
  return 0;
}


