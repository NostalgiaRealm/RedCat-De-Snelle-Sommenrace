
/* ==== FUN_0040ee60 @ 0040ee60 ==== 
 * signature: undefined4 __cdecl FUN_0040ee60(int param_1)
 * body: 0040ee60-0040ee7b
 */

undefined4 __cdecl FUN_0040ee60(int param_1)

{
  if ((7 < param_1) && (param_1 < 0)) {
    return 0xffffffff;
  }
  return (&DAT_004a1978)[param_1 * 6];
}


