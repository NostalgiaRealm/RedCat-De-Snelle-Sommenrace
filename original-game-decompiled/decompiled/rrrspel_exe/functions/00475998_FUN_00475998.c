
/* ==== FUN_00475998 @ 00475998 ==== 
 * signature: uint __cdecl FUN_00475998(undefined4 param_1, uint param_2)
 * body: 00475998-004759ad
 */

uint __cdecl FUN_00475998(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


